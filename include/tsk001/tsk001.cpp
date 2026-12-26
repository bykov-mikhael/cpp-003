#include "tsk001.hpp"

#include <cmath>
#include <cstddef>
#include <ctime>
#include <iostream>
#include <string>
#include <utility>

#include "bubble_sort/bubblesort.hpp"
#include "selection_sort/selectionsort.hpp"

/** Задание : - средее арифметическое всех элементов больше нуля
              - avg>0 => отсортировать первые две трети массива в порядке
 возрастания;
 *            - avg<0 => лишь первую треть. Остальныую часть массива не
 *              сортировать, а расположить в обратном порядке
 */
float array_avg(int *array, size_t size) {
  if (size == 0) {
    return 1;
  }

  float avg{0};
  for (int e = 0; e < size; e++) {
    avg += array[e];
  }

  std::cout << "array avg = " << avg << std::endl;

  return avg /= size;
}

void sortArray(int *array, size_t size) {
  if (array_avg(array, size) < 0.0) {
    std::cout << "array size: " << std::floor(size / 3) << std::endl;
    // Выводна печать 1/3 массива до сортировки
    printArray(array, size, "1/3 массива до сортировки:");
    // Сортировка массива методов вставки
    sortSelection(array, std::floor(size / 3));
    // Вывод на печать 1/3 массива после сортировки
    printArray(array, size, "1/3 массива после сортировки");
    // Перемещенеи 2/3 значений массива в обратном порядке
    swapArrayElements(array, size, "2/3 массива в обратном порядке");
  } else {
    std::cout << "array size: " << std::floor(size / 3) << std::endl;

    sortSelection(array, std::floor(2 * size / 3));

    printArray(array, std::floor(2 * size / 3), "Массив до сортировки");
  }
}

void printArray(int *array, size_t size, char *msg) {
  std::cout << msg << std::endl;
  for (size_t i = 0; i < size; i++) {
    std::cout << i << " => " << array[i] << std::endl;
  }
  std::cout << std::endl;
}

void swapArrayElements(int *array, size_t size, char *msg) {
  if (array_avg(array, size) < 0.0) {
    size_t tmpSize = size - size / 3;
    int tmpArray[tmpSize];

    for (size_t ex = 0; ex < tmpSize; ex++) {
      tmpArray[ex] = array[size - tmpSize + ex];
    };

    // проба пера обратной замены элементов массива
    for (size_t ex = std::floor(size / 3) + 1; ex < size; ex++) {
      std::swap(array[ex], array[size - ex]);
    }

    printArray(array, size, "проба пера обратной замены элементов массива");

    printArray(tmpArray, tmpSize, "tmp array");

    for (size_t ex = 0; ex < tmpSize + 1; ex++) {
      std::swap(tmpArray[ex], tmpArray[tmpSize - ex]);
    }

    printArray(tmpArray, tmpSize, "tmp array после сортировки");
  } else {
    ;
  }

  int tmpIdx = std::floor(size / 3);
  for (size_t ex = std::floor(size / 3); ex < size + 1; ex++) {
    std::swap(array[ex], array[size - ex]);
  }
}

void fillArray(int *array, size_t size) {
  std::srand(std::time(nullptr));
  for (size_t pos = 0; pos < size; pos++) {
    //(max-min+1)+min
    array[pos] = rand() % (9999 + 9999 + 1) - 9999;
  }
}
