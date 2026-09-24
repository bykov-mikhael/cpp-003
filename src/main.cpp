#include <cmath>
#include <cstdlib>
#include <iostream>

/*
 * вставка, быстрая сортировка, шелла
 */

int main() {
  const int size{10};
  int array[size];

  for (int i = 0; i < 10; i++) {
    array[i] = rand() % 100 + 1;
    std::cout << array[i] << " ";
  }

  int max = array[0];

  for (int i = 1; i < 10; i++) {
    array[i] > max ? max = array[i] : max = max;
  }

  int min = array[0];

  for (int i = 1; i < 10; i++) {
    array[i] < min ? min = array[i] : min = min;
  }

  std::cout << std::endl;

  std::cout << "max value: " << max << std::endl;

  std::cout << "min value: " << min << std::endl;

  // [ 9, 23, 65, 76, 78, 89, 54, 8 ] О(n2) log(2) 8 = 2(3);
  // 3 * 3 = 9 операций
  //  i              j

  for (int i = 0; i < size - 1; i++) {
    int j = i;
    int temp = array[i];

    for (int k = i + 1; k < size; k++) {
      if (temp >= array[k]) {
        j = k;
        temp = array[k];
      }
    }
    if (j != i) {
      array[j] = array[i];
      array[i] = temp;
      // swab()
    }
  }

  for (int i = 0; i < size; i++) {
    std::cout << array[i] << " ";
  }
  std::cout << "\n\n";

  /*
   * 2 вариант решения
   */

  for (int i = 0; i < size - 1; i++) {
    int j = i;
    int temp = array[i];

    for (int k = i + 1; k < std::floor(size / 2); k++) {
      if (temp < array[k]) {
        j = k;
        temp = array[k];
      }
    }

    for (int k = std::ceil(size / 2) + 1 + i; k < size; k++) {
      if (temp >= array[k]) {
        j = k;
        temp = array[k];
      }
    }

    if (j != i) {
      array[j] = array[i];
      array[i] = temp;
      // swab()
    }
  }

  for (int i = 0; i < size; i++) {
    std::cout << array[i] << " ";
  }
  std::cout << "\n\n";

  return 0;
}