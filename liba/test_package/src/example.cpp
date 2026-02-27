#include "liba.h"
#include <vector>
#include <string>

int main() {
    liba();

    std::vector<std::string> vec;
    vec.push_back("test_package");

    liba_print_vector(vec);
}
