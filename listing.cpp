#include <stdexcept>
#include <cmath>

struct SolidVolumes {
    // Объём куба: V = a^3
    static double cubeVolume(double side) {
        if (side <= 0)
            throw std::invalid_argument("Сторона куба должна быть положительной");
        return side * side * side;
    }

    // Объём сферы: V = 4/3 * pi * r^3
    static double sphereVolume(double radius) {
        if (radius <= 0)
            throw std::invalid_argument("Радиус сферы должен быть положительным");
        const double pi = std::acos(-1.0);
        return (4.0 / 3.0) * pi * radius * radius * radius;
    }

    // Объём цилиндра: V = pi * r^2 * h
    static double cylinderVolume(double radius, double height) {
        if (radius <= 0 || height <= 0)
            throw std::invalid_argument(
                "Радиус и высота цилиндра должны быть положительными");
        const double pi = std::acos(-1.0);
        return pi * radius * radius * height;
    }

    // Объём конуса: V = 1/3 * pi * r^2 * h
    static double coneVolume(double radius, double height) {
        if (radius <= 0 || height <= 0)
            throw std::invalid_argument(
                "Радиус и высота конуса должны быть положительными");
        const double pi = std::acos(-1.0);
        return (1.0 / 3.0) * pi * radius * radius * height;
    }
};

