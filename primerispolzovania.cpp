#include <iostream>
#include "SolidVolumes.h"

int main() {
    try {
        std::cout << "Объём куба: "
            << SolidVolumes::cubeVolume(3.0) << '\n';
        std::cout << "Объём сферы: "
            << SolidVolumes::sphereVolume(2.0) << '\n';
        std::cout << "Объём цилиндра: "
            << SolidVolumes::cylinderVolume(2.0, 5.0) << '\n';
        std::cout << "Объём конуса: "
            << SolidVolumes::coneVolume(2.0, 5.0) << '\n';
    }
    catch (const std::invalid_argument& error) {
        std::cerr << "Ошибка: " << error.what() << '\n';
    }
    return 0;
}
