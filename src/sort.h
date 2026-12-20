#pragma once

class Sort {
 public:
  static void InsertionSort(int array[], int size);
  static void MergeSort(int array[], int starting_index, int ending_index);
  static void QuickSort(int array[], int starting_index, int ending_index);
  static void CountingSort(int array[], int size);

 private:
  static void Swap(int& a, int& b);
  static void Merge(int to_array[], int from_array[], int start_of_left,
                    int start_of_right, int ending_index);
  static void Copy(int from_array[], int to_array[], int starting_index,
                   int ending_index);
  static const int GetQuickSortPivotIndex(int array[], int starting_index,
                                          int ending_index);
};
