cmake_minimum_required(VERSION 3.20)
project(OptionPricer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(optionpricer src/black_scholes.cpp)
target_include_directories(optionpricer PUBLIC include)

add_executable(optionpricer_app apps/main.cpp)
target_link_libraries(optionpricer_app PRIVATE optionpricer)