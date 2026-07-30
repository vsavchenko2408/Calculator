#include <iostream>
#include <memory>
#include "../include/calculator.h"

int main()
{
    //Calculator<double> calc;

    std::unique_ptr<Calculator> calc_ptr = std::make_unique<Calculator>(3.2,6.5);
    std::cout << calc_ptr->modul() << std::endl;

    return 0;
}