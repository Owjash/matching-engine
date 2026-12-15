cmake_minimum_required(VERSION 3.20)

project(MatchingEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
add_executable(matching_engine src/main.cpp)
include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.15.2
)

FetchContent_MakeAvailable(googletest)

enable_testing()
add_executable(engine_tests tests/test_basic.cpp)

target_link_libraries(engine_tests PRIVATE GTest::gtest_main)

include(GoogleTest)

gtest_discover_tests(engine_tests)
set(BENCHMARK_ENABLE_TESTING OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    googlebenchmark
    GIT_REPOSITORY https://github.com/google/benchmark.git
    GIT_TAG v1.9.1
)

FetchContent_MakeAvailable(googlebenchmark)
add_executable(engine_benchmarks bench/bench_basic.cpp)

target_link_libraries(engine_benchmarks PRIVATE benchmark::benchmark)
