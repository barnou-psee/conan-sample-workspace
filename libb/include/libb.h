#pragma once

#include <vector>
#include <string>


#ifdef _WIN32
  #define LIBB_EXPORT __declspec(dllexport)
#else
  #define LIBB_EXPORT
#endif

LIBB_EXPORT void libb();
LIBB_EXPORT void libb_print_vector(const std::vector<std::string> &strings);
