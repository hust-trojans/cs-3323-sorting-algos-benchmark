#pragma once

class Sort {
 public:
  static void InsertionSort(int array[], int size);

  // Recursively splits the array in half, the sort each half recursively.
  static void MergeSort(int array[], int starting_index, int ending_index);

  static void QuickSort(int array[], int starting_index, int ending_index);

  static void CountingSort(int array[], int size);

 private:
  // Takes reference parameters. Swap the values in the original memory
  // addresses.
  static void Swap(int& a, int& b);

  /*
   * Merge two sub arrays of from_array (first subarray begins at start_of_left
   * and stops right before the second subarray, second subarray begins at
   * start_of_right and ends at ending_index) into a sorted array in to_array.
   */
  static void Merge(int to_array[], int from_array[], int start_of_left,
                    int start_of_right, int ending_index);

  /*
   * Copies all elements in from_array into to_array, starting at
   * to_array[starting_index] and ending at to_array[ending_index].
   */
  static void Copy(int from_array[], int to_array[], int starting_index,
                   int ending_index);

  /*
   * Return the median of 3 values (start, middle and end of array) as pivot.
   */
  static const int GetQuickSortPivotIndex(int array[], int starting_index,
                                          int ending_index);
};
