#include <iostream>
#include "calculator.h"

int main() {
    Calculator calc;
    std::cout << "33 + 44 = " << calc.Add(33, 44) << std::endl;
    std::cout << "111 - 66 = " << calc.Sub(111, 66) << std::endl;
    return 0;
}
