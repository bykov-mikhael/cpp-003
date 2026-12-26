#pragma once

#include <fmt/core.h>

#include <cstddef>
#include <string>

#include "bubble_sort/bubblesort.hpp"
#include "selection_sort/selectionsort.hpp"

void fillArray(int *array, size_t size);

float array_avg(int *array, size_t size);

void sortArray(int *array, size_t size);

void printArray(int *array, size_t size, char *msg);

void swapArrayElements(int *array, size_t size, char *msg);

/*
 *(ptr)-переменная, которая хранит адрес в памяти
 * &(ref)-безразмерная величина, ссылка на какой - либо адрес
 */