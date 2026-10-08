#include "tsk001.hpp"

#include <cmath>
#include <cstddef>
#include <iostream>
#include <utility>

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

  return avg /= size;
}

void sortArray(int *array, size_t size) {
  if (array_avg(array, size) < 0.0) {
    // первая треть массива
    for (size_t e = 0; e < std::floor(size / 3); e++) {
      for (size_t i = e; i < std::floor(size / 3); i++) {
        if (array[i] < array[i + 1]) {
          std::swap(array[i], array[i + 1]);
        }
      }
    }
    std::cout << "2/3" << std::endl;
    size_t i{0};
    // 2/3 в обратном порядке
    for (size_t e = std::floor(size / 3); e < size + 1; e++) {
      // for (size_t i = size; i > std::floor(size / 3); i--) {
      std::swap(array[size - i], array[e]);

      std::cout << "e: " << e << "i: " << i << std::endl;

      std::cout << "array[i]: " << array[i] << std::endl;
      i++;
      // }
    }
  } else {
    for (size_t e = 0; e < std::floor(2 * size / 3) - 1; e++) {
      for (size_t i = e + 1; i < std::floor(2 * size / 3); i++) {
        if (array[i] > array[e]) {
          std::swap(array[i], array[e]);
        }
      }
    }
  }
}