add_library(liba_b src/liba_b.cpp)
add_library(liba::b ALIAS liba_b)
target_include_directories(liba_b PUBLIC include)
set_target_properties(liba_b
  PROPERTIES
    PUBLIC_HEADER "include/liba_b.h"
)
install(TARGETS liba_b)
