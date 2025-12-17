#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorTest, UsesTestMathOpsImplementation)
{
    Calculator calc;

    EXPECT_EQ(calc.computeSum(2, 3), 100);
    EXPECT_EQ(calc.computeProduct(2, 3), -5);
}
