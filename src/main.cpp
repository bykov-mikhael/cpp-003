#include <algorithm>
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

constexpr size_t MAX_SIZE = 999;

int main() {
  std::system("clear");

  size_t arraySize;

  uint menuChoise;

  std::cout << "1 сортировка пузырьком" << std::endl;
  std::cout << "2 сортировка вставкой" << std::endl;
  std::cout << "3 сортировка ДЗ" << std::endl;

  std::cout << "Выберете пункт: ";
  std::cin >> menuChoise;

  switch (menuChoise) {
    case 1: {
      std::cout << "Сортировка пузырьком: " << std::endl;

      int bubblesortarray[MAX_SIZE];
      int *bubblesortarray_ptr{bubblesortarray};

      std::cout << "Введите размер массива: ";
      std::cin >> arraySize;

      fillArray(bubblesortarray, arraySize);

      printArray(bubblesortarray, arraySize, "Массив до сортировки");

      sortBubble(bubblesortarray, arraySize);

      printArray(bubblesortarray, arraySize, "Массив после сортировки");

      break;
    }
    case 2:

    {
      std::cout << "Сортировка вставкой: " << std::endl;

      std::cout << "selection sort" << std::endl;

      int selectionsortarray[MAX_SIZE];
      int *selectionsortarray_ptr{selectionsortarray};

      std::cout << "Введите размер массива: ";
      std::cin >> arraySize;

      fillArray(selectionsortarray, arraySize);

      printArray(selectionsortarray, arraySize, "");

      sortBubble(selectionsortarray, arraySize);

      printArray(selectionsortarray, arraySize, "");

      break;
    }
    case 3: {
      std::cout << "Сортировка ДЗ: " << std::endl;

      int tasksortarray[MAX_SIZE];
      int *tasksortarray_ptr{tasksortarray};

      std::cout << "Введите размер массива: ";
      std::cin >> arraySize;
      /*
       * Заполняем массив случайными значениями
       */
      fillArray(tasksortarray, arraySize);
      /*
       * Сортровка массива согласно алгоритма
       */
      sortArray(tasksortarray, arraySize);

      break;
    }
    default:
      std::cout << "Ничего не выбрано" << std::endl;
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