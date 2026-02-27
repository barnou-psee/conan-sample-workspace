#pragma once

#include <vector>
#include <string>


#ifdef _WIN32
  #define LIBA_A_EXPORT __declspec(dllexport)
#else
  #define LIBA_A_EXPORT
#endif

LIBA_A_EXPORT void liba_a();
LIBA_A_EXPORT void liba_a_print_vector(const std::vector<std::string> &strings);
