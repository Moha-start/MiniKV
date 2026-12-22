#include <iostream>
#include "Value.hpp"

int main(void){
    Value first = 25;
    Value second = 3.25;
    Value third = "Hello World !";
    std::cout << value_to_string(first) << value_type_name(first)<<'\n';
    std::cout << value_to_string(second) << value_type_name(second)<<'\n';
    std::cout << value_to_string(third) << value_type_name(third)<<'\n';
    return 1;
}
