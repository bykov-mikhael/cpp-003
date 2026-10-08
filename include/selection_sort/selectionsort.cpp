#include "selectionsort.hpp"

#include <cstddef>
#include <utility>

int sortSelection(int *array, size_t size) {
  if (array == nullptr && size != 0) {
    return 1;
  }

  int minIdx{0};

  for (size_t ex = 0; ex < size - 1; ex++) {
    minIdx = ex;
    for (size_t in = ex + 1; in < size; in++) {
      if (array[in] < array[minIdx]) {
        minIdx = in;
      }
    }
    if (minIdx != ex) {
      std::swap(array[ex], array[minIdx]);
    }
  }

  return 0;
}
