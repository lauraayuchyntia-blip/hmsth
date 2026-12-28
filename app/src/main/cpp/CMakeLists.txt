cmake_minimum_required(VERSION 3.22)
project(hmsth_all LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(ps2recomp_hmsth SHARED hmsth_jni.cpp)
find_library(log-lib log)
target_link_libraries(ps2recomp_hmsth ${log-lib})

add_subdirectory(native_recomp)
