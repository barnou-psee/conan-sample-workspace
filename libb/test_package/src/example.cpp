#include "libb.h"
#include <vector>
#include <string>

int main() {
    libb();

    std::vector<std::string> vec;
    vec.push_back("test_package");

    libb_print_vector(vec);
}
