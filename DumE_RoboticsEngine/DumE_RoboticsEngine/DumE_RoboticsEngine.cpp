#include <iostream>
#include "Gripper.h"

#include "RobotArm.h"
int main()
{
 /*   double mm;
    std::cin >> mm;
    std::cout << CalculateGripperAngle(mm) << std::endl;

    return 0;*/

        ArmDegrees test = { 90, 0, 65, 0 };

        XYZPos result = CalculateXYZPos(test);

        std::cout << "X: " << result.x << std::endl;
        std::cout << "Y: " << result.y << std::endl;
        std::cout << "Z: " << result.z << std::endl;

        return 0;
    
}

