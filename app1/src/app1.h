#pragma once

#include <vector>
#include <string>


#ifdef _WIN32
  #define APP1_EXPORT __declspec(dllexport)
#else
  #define APP1_EXPORT
#endif

APP1_EXPORT void app1();
APP1_EXPORT void app1_print_vector(const std::vector<std::string> &strings);
