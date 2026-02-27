#include "liba_a.h"
#include "liba_b.h"
#include <vector>
#include <string>

int main() {
    liba_a();
    liba_b();

    std::vector<std::string> vec;
    vec.push_back("test_package");

    liba_a_print_vector(vec);
    liba_b_print_vector(vec);
}
