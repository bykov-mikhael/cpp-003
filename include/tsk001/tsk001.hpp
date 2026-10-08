#pragma once

#include <cstddef>

#include "bubble_sort/bubblesort.hpp"
#include "selection_sort/selectionsort.hpp"

float array_avg(int *array, size_t size);

void sortArray(int *array, size_t size);

/*
 *(ptr)-переменная, которая хранит адрес в памяти
 * &(ref)-безразмерная величина, ссылка на какой - либо адрес
 */