#include <gtest/gtest.h>

#include "tsk001/tsk001.hpp"

constexpr size_t size{9};

int bubblesortarray001[size]{0, 0, 0, 0, 0, 0, 0, 0, 0};

TEST(Tsk001_array_avg, BubbleSort_Test001) {
  EXPECT_EQ(array_avg(bubblesortarray001, size), 0);
}

int bubblesortarray002[size]{0, 1, 2, 3, 4, 5, 6, 7, 8};
TEST(Tsk001_array_avg, BubbleSort_Test002) {
  EXPECT_EQ(array_avg(bubblesortarray002, size), 4);
}

int selectionsortarray001[size]{0, 0, 0, 0, 0, 0, 0, 0, 0};

TEST(Tsk001_array_avg, SelectionSort_Test001) {
  EXPECT_EQ(array_avg(selectionsortarray001, size), 0);
}

int selectionsortarray002[size]{0, 1, 2, 3, 4, 5, 6, 7, 8};
TEST(Tsk001_array_avg, SelectionSort_Test002) {
  EXPECT_EQ(array_avg(selectionsortarray002, size), 4);
}