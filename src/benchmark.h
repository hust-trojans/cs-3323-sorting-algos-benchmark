#include <chrono>
#include <vector>

#pragma once

class Benchmark {
 public:
  static void CopyVectorToArray(std::vector<int> vector_list, int array[]);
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
