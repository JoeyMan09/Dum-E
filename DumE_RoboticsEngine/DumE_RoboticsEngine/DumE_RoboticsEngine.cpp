#include <iostream>
#include "Gripper.h"

int main()
{
    double mm;
    std::cin >> mm;
    std::cout << CalculateGripperAngle(mm) << std::endl;

    return 0;
}

