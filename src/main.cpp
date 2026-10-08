#include <cmath>
#include <cstddef>
#include <cstdlib>
#include <iostream>

#include "bubble_sort/bubblesort.hpp"
#include "selection_sort/selectionsort.hpp"
#include "tsk001/tsk001.hpp"

/*
 * вставка, быстрая сортировка, шелла
 */

constexpr size_t array_size_t = 10;
constexpr size_t size{9};

int main() {
  std::cout << "bubble sort" << std::endl;
  int bubblesortarray[size]{3, 1, 7, -6, 9, 2, 6, -9, -3};
  int *bubblesortarray_ptr{bubblesortarray};

  // Заполение массива случайными занчениями в диапазоне -9999 до 9999
  for (int i = 0; i < size; i++) {
    bubblesortarray_ptr[i] =
        rand() % (9999 + 9999 + 1) - 9999;  //(max-min+1)+min
    std::cout << i << " => " << bubblesortarray_ptr[i] << std::endl;
  }

  sortBubble(bubblesortarray_ptr, size);

  for (size_t i = 0; i < size; i++) {
    std::cout << i << " => " << bubblesortarray_ptr[i] << std::endl;
  }

  std::cout << "selection sort" << std::endl;
  int selectionsortarray[size]{3, 1, 7, -6, 9, 2, 6, -9, -3};
  int *selectionsortarray_ptr{selectionsortarray};

  // Заполение массива случайными занчениями в диапазоне -9999 до 9999
  for (int i = 0; i < size; i++) {
    selectionsortarray_ptr[i] =
        rand() % (9999 + 9999 + 1) - 9999;  //(max-min+1)+min
    std::cout << i << " => " << selectionsortarray_ptr[i] << std::endl;
  }

  sortBubble(selectionsortarray_ptr, size);

  for (size_t i = 0; i < size; i++) {
    std::cout << i << " => " << selectionsortarray_ptr[i] << std::endl;
  }

  // Заполение массива случайными занчениями в диапазоне -20 до 20
  // for (int i = 0; i < 10; i++) {
  //   array[i] = rand() % 41 - 20;  //(max-min+1)+min
  //   std::cout << array[i] << " ";
  // }

  // int max = array[0];

  // for (int i = 1; i < 10; i++) {
  //   array[i] > max ? max = array[i] : max = max;
  // }

  // int min = array[0];

  // for (int i = 1; i < 10; i++) {
  //   array[i] < min ? min = array[i] : min = min;
  // }

  // std::cout << std::endl;

  // std::cout << "max value: " << max << std::endl;

  // std::cout << "min value: " << min << std::endl;

  // [ 9, 23, 65, 76, 78, 89, 54, 8 ] О(n2) log(2) 8 = 2(3);
  // 3 * 3 = 9 операций
  //  i              j

  // for (int i = 0; i < size - 1; i++) {
  //   int j = i;
  //   int temp = array[i];

  //   for (int k = i + 1; k < size; k++) {
  //     if (temp >= array[k]) {
  //       j = k;
  //       temp = array[k];
  //     }
  //   }
  //   if (j != i) {
  //     array[j] = array[i];
  //     array[i] = temp;
  //     // swab()
  //   }
  // }

  // for (int i = 0; i < size; i++) {
  //   std::cout << array[i] << " ";
  // }
  // std::cout << "\n\n";

  // /*
  //  * 2 вариант решения
  //  */

  // for (int i = 0; i < size - 1; i++) {
  //   int j = i;
  //   int temp = array[i];

  //   for (int k = i + 1; k < std::floor(size / 2); k++) {
  //     if (temp < array[k]) {
  //       j = k;
  //       temp = array[k];
  //     }
  //   }

  //   for (int k = std::ceil(size / 2) + 1 + i; k < size; k++) {
  //     if (temp >= array[k]) {
  //       j = k;
  //       temp = array[k];
  //     }
  //   }

  //   if (j != i) {
  //     array[j] = array[i];
  //     array[i] = temp;
  //     // swab()
  //   }
  // }

  // std::cout << "Исходный массив" << std::endl;

  // for (int i = 0; i < size; i++) {
  //   std::cout << array[i] << " ";
  // }
  // std::cout << "\n\n";

  // std::cout << "avg value: ";
  // auto avg = array_avg(array_ptr, array_size_t);
  // // std::cout << avg << std::endl;

  // std::cout << "Отсортированный массив" << std::endl;

  // for (int i = 0; i < size; i++) {
  //   std::cout << array[i] << " ";
  // }
  // std::cout << "\n\n";

  return 0;
}