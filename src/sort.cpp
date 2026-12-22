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

// Takes reference parameters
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
  int current_left =
      start_of_left;  // smallest element of the first sorted subarray
  int current_right =
      start_of_right;  // smallest element of the second sorted subarray

  int size = (ending_index - start_of_left) +
             1;  // size of the final sorted array (both subarrays combined)

  /*
   * Picks the smaller element of the 2 sorted subarrays, add it to the back of
   * the sorted array. Repeats until both subarrays are put into the sorted
   * array.
   */
  for (int i = 0; i < size; i++) {
    if (current_left == start_of_right) {
      // Case 1: left subarray is empty. Put all remaining elements of the right
      // subarray into the sorted array.
      to_array[i] = from_array[current_right];
      current_right++;
    } else if (current_right > ending_index) {
      // Case 2: right subarray is empty. Put all remaining elements of the left
      // subarray into the sorted array.
      to_array[i] = from_array[current_left];
      current_left++;
    } else if (from_array[current_left] < from_array[current_right]) {
      // Case 3: next element of left subarray smaller than next elemtn of right
      // subarray. puts the smaller one into the sorted array.
      to_array[i] = from_array[current_left];
      current_left++;
    } else {
      // Case 4: case 3 but reversed
      to_array[i] = from_array[current_right];
      current_right++;
    }
  }
}

// Used to copy the sorted subarrays in merge sort back into the original array.
void Sort::Copy(int from_array[], int to_array[], int starting_index,
                int ending_index) {
  int size = (ending_index - starting_index) + 1;
  for (int i = 0; i < size; i++) {
    // from_array is smaller than to_array, so need to offset it up to the
    // desired location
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

// Because we assume the datasets are usually partially sorted, picking the
// median of start, middle and end of the array as pivot might yield faster
// results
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
  // need the largest element in the array to set the size of the counting list
  // (count_list)
  int max = array[0];
  for (int i = 0; i < size; i++) {
    if (array[i] > max) {
      max = array[i];
    }
  }

  // uses vector here instead of array or else segfault.
  std::vector<int> count_list(
      max + 1,
      0);  // each index of count_list represents the number of occurence of
           // that specific index as values in the original array

  for (int i = 0; i < size; i++) {
    count_list[array[i]] = count_list[array[i]] + 1;
  }

  int current_sorted_index = 0;
  // max + 1 because count_list's last index is used to store the occurence of
  // the largest value in the original array
  for (int i = 0; i < max + 1; i++) {
    for (int ii = 0; ii < count_list[i]; ii++) {
      array[current_sorted_index] = i;
      current_sorted_index++;
    }
  }
}
