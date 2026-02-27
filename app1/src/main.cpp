#include "app1.h"
#include <vector>
#include <string>

int main() {
    app1();

    std::vector<std::string> vec;
    vec.push_back("test_package");

    app1_print_vector(vec);
}
