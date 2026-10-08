cmake_minimum_required(VERSION 3.20)

project(cpp-003  VERSION 1.0 DESCRIPTION "cpp-003" LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#===================================================================================================#
#                                   Google Test                                                     #
#===================================================================================================#
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

FetchContent_MakeAvailable(googletest)

#===================================================================================================#
#                                    Библиотека tsk001                                              #
#===================================================================================================#
add_library(tsk001 STATIC
    include/tsk001/tsk001.cpp
)

target_include_directories(tsk001
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
#===================================================================================================#
#                         Библиотека "Сортировка пузырьком"                                         #
#===================================================================================================#
add_library(BubbleSort STATIC
    include/bubble_sort/bubblesort.cpp
    include/bubble_sort/bubblesort.hpp
)

target_include_directories(BubbleSort
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
#===================================================================================================#
#                          Библиотека "Сортировка выбором"                                          #
#===================================================================================================#
add_library(SelectionSort STATIC
    include/selection_sort/selectionsort.cpp
    include/selection_sort/selectionsort.hpp
)

target_include_directories(SelectionSort
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
#===================================================================================================#
#                               Основная программа                                                  #
#===================================================================================================#
add_executable(cpp-003
    src/main.cpp
)

# Подключаем библиотеки tsk001, tsk002, tsk003, tsk004
target_link_libraries(cpp-003
    PRIVATE
        tsk001
        BubbleSort
        SelectionSort
)
                
set_target_properties(cpp-003 PROPERTIES
                              RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin
)

#===================================================================================================#
#                                         Тесты                                                     #
#===================================================================================================#
enable_testing()

add_executable(
    tests
    tests/test-001.cpp)

target_link_libraries(
    tests
    PRIVATE
        tsk001
        GTest::gtest_main)

include(GoogleTest)

gtest_discover_tests(tests)