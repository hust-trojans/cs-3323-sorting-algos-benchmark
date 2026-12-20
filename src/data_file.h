#include <string>
#include <vector>

#pragma once

class DataFile {
 public:
  DataFile(std::string file_path);
  const std::string get_file_name();
  const std::vector<int> get_data();

 private:
  std::string file_name_;
  std::vector<int> data_;
};
