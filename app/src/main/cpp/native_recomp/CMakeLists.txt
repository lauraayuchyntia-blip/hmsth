cmake_minimum_required(VERSION 3.22)
project(hmsth_native LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB HMSTH_GEN_CHUNKS "${CMAKE_CURRENT_SOURCE_DIR}/gen/chunk_*.cpp")

add_library(hmsth_native SHARED
    hmsth_android_runtime.cpp
    gen/hmsth_recomp_dispatch.cpp
    ${HMSTH_GEN_CHUNKS}
)

target_include_directories(hmsth_native PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/gen
)

target_compile_options(hmsth_native PRIVATE -O1 -Wall -Wextra)

if(ANDROID)
    target_link_libraries(hmsth_native PRIVATE
        GLESv3
        EGL
        log
        android
    )
endif()
