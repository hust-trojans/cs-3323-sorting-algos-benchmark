#include <chrono>
#include <iostream>

#include "benchmark.h"
#include "data_file.h"

int main(int argc, char* argv[]) {
  std::cout << "Starting program." << std::endl;

  if (argc != 2) {
    std::cout << "Usage: Team1FinalProject path_to_dataset" << std::endl;
    return 1;
  }

  std::cout << "File chosen: " << argv[1] << std::endl;
  std::cout << "Loading data. Please wait... " << std::flush;
  DataFile file(argv[1]);
  std::cout << "Done." << std::endl;

  std::cout << "Total number of inputs: " << file.get_data().size()
            << std::endl;

  std::cout << "Loading data into array for insertion sort. Please wait... "
            << std::flush;
  int array[file.get_data().size()];
  Benchmark::CopyVectorToArray(file.get_data(), array);
  std::cout << "Done." << std::endl;

  std::cout << "Benchmarking insertion sort. Please wait..." << std::flush;
  const std::chrono::duration insertion_sort_time =
      Benchmark::GetInsertionSortDuration(array, file.get_data().size());
  std::cout << "Done." << std::endl;

  std::cout << "Loading data into array for merge sort. Please wait... "
            << std::flush;
  Benchmark::CopyVectorToArray(file.get_data(), array);
  std::cout << "Done." << std::endl;

  std::cout << "Benchmarking merge sort. Please wait... " << std::flush;
  const std::chrono::duration merge_sort_time =
      Benchmark::GetMergeSortDuration(array, file.get_data().size());
  std::cout << "Done." << std::endl;

  std::cout << "Loading data into array for quick sort. Please wait... "
            << std::flush;
  Benchmark::CopyVectorToArray(file.get_data(), array);
  std::cout << "Done." << std::endl;

  std::cout << "Benchmarking quick sort. Please wait... " << std::flush;
  const std::chrono::duration quick_sort_time =
      Benchmark::GetQuickSortDuration(array, file.get_data().size());
  std::cout << "Done." << std::endl;

  std::cout << "Loading data into array for counting sort. Please wait... "
            << std::flush;
  Benchmark::CopyVectorToArray(file.get_data(), array);
  std::cout << "Done." << std::endl;

  std::cout << "Benchmarking counting sort. Please wait... " << std::flush;
  const std::chrono::duration counting_sort_time =
      Benchmark::GetCountingSortDuration(array, file.get_data().size());
  std::cout << "Done." << std::endl;

  std::cout << "All benchmarks completed." << std::endl;
  std::cout << "---" << std::endl;
  std::cout << "Results of input size " << file.get_data().size() << ":"
            << std::endl;
  std::cout << "---" << std::endl;
  std::cout << "INSERTION SORT:" << std::endl;
  std::cout << "- Time taken: " << insertion_sort_time << std::endl;
  std::cout << "---" << std::endl;
  std::cout << "MERGE SORT:" << std::endl;
  std::cout << "- Time taken: " << merge_sort_time << std::endl;
  std::cout << "---" << std::endl;
  std::cout << "QUICK SORT:" << std::endl;
  std::cout << "- Time taken: " << quick_sort_time << std::endl;
  std::cout << "---" << std::endl;
  std::cout << "COUNTING SORT:" << std::endl;
  std::cout << "- Time taken: " << counting_sort_time << std::endl;
  std::cout << "---" << std::endl;

  return 0;
}
