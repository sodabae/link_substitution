#include <iostream>
#include "calculator.h"

int main()
{
    Calculator calc;

    std::cout << "Sum: "
              << calc.computeSum(3, 4)
              << "\n";

    std::cout << "Product: "
              << calc.computeProduct(3, 4)
              << "\n";

    return 0;
}
