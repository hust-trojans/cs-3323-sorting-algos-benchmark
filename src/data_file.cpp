#include "data_file.h"

#include <fstream>
#include <string>
#include <vector>

DataFile::DataFile(std::string file_path) {
  file_name_ = file_path;

  std::ifstream data(file_path);

  std::string current_line;

  while (std::getline(data, current_line)) {
    // converts to int as the vector is of int type
    int current_value = std::stoi(current_line);
    data_.push_back(current_value);
  }

  data.close();
}

const std::string DataFile::get_file_name() { return file_name_; }

const std::vector<int> DataFile::get_data() { return data_; }
