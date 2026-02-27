#pragma once

#include <vector>
#include <string>


#ifdef _WIN32
  #define LIBA_B_EXPORT __declspec(dllexport)
#else
  #define LIBA_B_EXPORT
#endif

LIBA_B_EXPORT void liba_b();
LIBA_B_EXPORT void liba_b_print_vector(const std::vector<std::string> &strings);
