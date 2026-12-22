#include <chrono>
#include <vector>

#pragma once

class Benchmark {
 public:
  // Assumes the vector is the same size as the array
  static void CopyVectorToArray(std::vector<int> vector_list, int array[]);

  // Will modify the input array during after execution.
  static std::chrono::duration<long long, std::nano> GetInsertionSortDuration(
      int array[], int size);
  static std::chrono::duration<long long, std::nano> GetMergeSortDuration(
      int array[], int size);
  static std::chrono::duration<long long, std::nano> GetQuickSortDuration(
      int array[], int size);
  static std::chrono::duration<long long, std::nano> GetCountingSortDuration(
      int array[], int size);

 private:
};
