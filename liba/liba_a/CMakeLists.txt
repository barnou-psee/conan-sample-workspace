add_library(liba_a src/liba_a.cpp)
add_library(liba::a ALIAS liba_a)
target_include_directories(liba_a PUBLIC include)
set_target_properties(liba_a
  PROPERTIES
    PUBLIC_HEADER "include/liba_a.h"
)
install(TARGETS liba_a)
