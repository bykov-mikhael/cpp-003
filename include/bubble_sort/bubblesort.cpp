#include "bubblesort.hpp"

int sortBubble(int *array, size_t size) {
  if (array == nullptr && size != 0) {
    return 1;
  }

  for (size_t e = 0; e < size - 1; e++) {
    bool swapped = false;
    for (size_t i = 0; i < size - 1; i++) {
      if (array[i] > array[i + 1]) {
        std::swap(array[i], array[i + 1]);
        swapped = true;
      }
    }
    if (!swapped) {
      break;
    }
  }

  return 0;
}
