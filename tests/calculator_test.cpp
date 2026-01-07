#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorTest, UsesTestMathOpsImplementation)
{
    Calculator calc;

    EXPECT_EQ(calc.computeSum(2, 3), 100);
    EXPECT_EQ(calc.computeProduct(2, 3), -5);
}

//Test to ensure GTest is linked/running
//TEST(Sanity, MustFailIfGTestRuns)
//{
//  FAIL() << "If this does not fail, gtest is not linked correctly";
//}
