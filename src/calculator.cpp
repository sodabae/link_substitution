#include "calculator.h"
#include "math_ops.h"

int Calculator::computeSum(int a, int b)
{
    return MathOps::add(a, b);
}

int Calculator::computeProduct(int a, int b)
{
    return MathOps::multiply(a, b);
}
