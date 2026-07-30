#include <iostream>
#include <memory>
#include "../include/calculator.h"

int main()
{
    //Calculator<double> calc;

    std::unique_ptr<Calculator> calc_ptr = std::make_unique<Calculator>();


    return 0;
}