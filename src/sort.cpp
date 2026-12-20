#include "sort.h"

#include <vector>

void Sort::InsertionSort(int array[], int size) {
  for (int i = 0; i < size; i++) {
    for (int ii = i; ii > 0; ii--) {
      if (array[ii] < array[ii - 1]) {
        Swap(array[ii], array[ii - 1]);
      } else {
        break;  // exit early to squeeze out some performance
      }
    }
  }
}

void Sort::Swap(int& a, int& b) {
  int temporary_value = a;
  a = b;
  b = temporary_value;
}

void Sort::MergeSort(int array[], int starting_index, int ending_index) {
  const int size = (ending_index - starting_index) + 1;

  if (size > 1) {
    const int middle_index = (starting_index + ending_index) / 2;
    MergeSort(array, starting_index, middle_index);
    MergeSort(array, middle_index + 1, ending_index);

    int sorted_array[size];
    Merge(sorted_array, array, starting_index, middle_index + 1, ending_index);
    Copy(sorted_array, array, starting_index, ending_index);
  }
}

void Sort::Merge(int to_array[], int from_array[], int start_of_left,
                 int start_of_right, int ending_index) {
  int current_left = start_of_left;
  int current_right = start_of_right;

  int size = (ending_index - start_of_left) + 1;

  for (int i = 0; i < size; i++) {
    if (current_left == start_of_right) {
      to_array[i] = from_array[current_right];
      current_right++;
    } else if (current_right > ending_index) {
      to_array[i] = from_array[current_left];
      current_left++;
    } else if (from_array[current_left] < from_array[current_right]) {
      to_array[i] = from_array[current_left];
      current_left++;
    } else {
      to_array[i] = from_array[current_right];
      current_right++;
    }
  }
}

void Sort::Copy(int from_array[], int to_array[], int starting_index,
                int ending_index) {
  int size = (ending_index - starting_index) + 1;
  for (int i = 0; i < size; i++) {
    to_array[starting_index + i] = from_array[i];
  }
}

void Sort::QuickSort(int array[], int starting_index, int ending_index) {
  // early exit or else the array gets messed up (swap pivot with elements out
  // of array)
  if (starting_index >= ending_index) {
    return;
  }

  int pivot_index = GetQuickSortPivotIndex(array, starting_index, ending_index);
  Swap(array[starting_index], array[pivot_index]);
  pivot_index = starting_index;

  int left_index = starting_index;
  int right_index = ending_index;

  while (left_index != right_index) {
    while (array[right_index] > array[pivot_index]) {
      right_index--;
    }

    while ((left_index < right_index) &&
           array[left_index] <= array[pivot_index]) {
      left_index++;
    }

    Swap(array[left_index], array[right_index]);
  }

  Swap(array[pivot_index], array[left_index]);
  pivot_index = left_index;

  QuickSort(array, starting_index, pivot_index - 1);
  QuickSort(array, pivot_index + 1, ending_index);
}

const int Sort::GetQuickSortPivotIndex(int array[], int starting_index,
                                       int ending_index) {
  const int middle_index = (starting_index + ending_index) / 2;

  int three_indexes[] = {starting_index, middle_index, ending_index};

  if (array[three_indexes[0]] > array[three_indexes[1]]) {
    Swap(three_indexes[0], three_indexes[1]);
  }

  if (array[three_indexes[1]] > array[three_indexes[2]]) {
    Swap(three_indexes[1], three_indexes[2]);
  }

  if (array[three_indexes[0]] > array[three_indexes[1]]) {
    Swap(three_indexes[0], three_indexes[1]);
  }

  return three_indexes[1];
}

void Sort::CountingSort(int array[], int size) {
  int max = array[0];
  for (int i = 0; i < size; i++) {
    if (array[i] > max) {
      max = array[i];
    }
  }

  // uses vector here instead of array or else segfault.
  std::vector<int> count_list(max + 1, 0);

  for (int i = 0; i < size; i++) {
    count_list[array[i]] = count_list[array[i]] + 1;
  }

  int current_sorted_index = 0;
  for (int i = 0; i < max + 1; i++) {
    for (int ii = 0; ii < count_list[i]; ii++) {
      array[current_sorted_index] = i;
      current_sorted_index++;
    }
  }
}
