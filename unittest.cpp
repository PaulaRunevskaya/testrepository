#include "pch.h"
#include "CppUnitTest.h"
#include <stdexcept>
#include <cmath>
#include "../ВашПроект/SolidVolumes.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace SolidVolumesUnitTests {
    TEST_CLASS(SolidVolumesTests) {
public:
    // Позитивный тест 1: объём куба со стороной 3 равен 27
    TEST_METHOD(CubeVolume_ValidSide_Returns27) {
        // Arrange
        double side = 3.0;

        // Act
        double result = SolidVolumes::cubeVolume(side);

        // Assert
        Assert::AreEqual(27.0, result, 0.0001);
    }

    // Позитивный тест 2: объём цилиндра r=2, h=5 равен 20*pi
    TEST_METHOD(CylinderVolume_ValidParameters_ReturnsExpected) {
        // Arrange
        double radius = 2.0;
        double height = 5.0;
        double expected = 20.0 * std::acos(-1.0);

        // Act
        double result =
            SolidVolumes::cylinderVolume(radius, height);

        // Assert
        Assert::AreEqual(expected, result, 0.0001);
    }

    // Негативный тест 1: нулевая сторона куба
    TEST_METHOD(CubeVolume_ZeroSide_ThrowsException) {
        Assert::ExpectException<std::invalid_argument>([] {
            SolidVolumes::cubeVolume(0.0);
            });
    }

    // Негативный тест 2: отрицательный радиус сферы
    TEST_METHOD(SphereVolume_NegativeRadius_ThrowsException) {
        Assert::ExpectException<std::invalid_argument>([] {
            SolidVolumes::sphereVolume(-2.0);
            });
    }
    };
}
