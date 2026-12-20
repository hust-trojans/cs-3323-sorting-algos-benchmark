#include "benchmark.h"

#include <chrono>
#include <vector>

#include "sort.h"

void Benchmark::CopyVectorToArray(std::vector<int> vector_list, int array[]) {
  for (int i = 0; i < vector_list.size(); i++) {
    array[i] = vector_list[i];
  }
}

std::chrono::duration<long long, std::nano> Benchmark::GetInsertionSortDuration(
    int array[], int size) {
  const std::chrono::time_point start_time = std::chrono::steady_clock::now();

  Sort::InsertionSort(array, size);

  const std::chrono::time_point end_time = std::chrono::steady_clock::now();

  return end_time - start_time;
}

std::chrono::duration<long long, std::nano> Benchmark::GetMergeSortDuration(
    int array[], int size) {
  const std::chrono::time_point start_time = std::chrono::steady_clock::now();

  Sort::MergeSort(array, 0, size - 1);

  const std::chrono::time_point end_time = std::chrono::steady_clock::now();

  return end_time - start_time;
}

std::chrono::duration<long long, std::nano> Benchmark::GetQuickSortDuration(
    int array[], int size) {
  const std::chrono::time_point start_time = std::chrono::steady_clock::now();

  Sort::QuickSort(array, 0, size - 1);

  const std::chrono::time_point end_time = std::chrono::steady_clock::now();

  return end_time - start_time;
}

std::chrono::duration<long long, std::nano> Benchmark::GetCountingSortDuration(
    int array[], int size) {
  const std::chrono::time_point start_time = std::chrono::steady_clock::now();

  Sort::CountingSort(array, size);

  const std::chrono::time_point end_time = std::chrono::steady_clock::now();

  return end_time - start_time;
}
