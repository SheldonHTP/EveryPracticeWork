#include "pch.h"
#include <CppUnitTest.h>
#include <H:\УП 04.01\ПР7\ConsoleApplication7\ConsoleApplication7.cpp>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(AcceleratedMotionTests)  // Класс для группировки тестов
    {
    public:
        // Позитивный тест 1
        TEST_METHOD(TestVelocity_ReturnsCorrectVelocity)
        {
            // Arrange (Подготовка)
            double v0 = 5.0;
            double a = 10.0;
            double t = 1.0;

            // Act (Действие)
            double result = AcceleratedMotion::finalVelocity(v0, a, t);

            // Assert (Проверка)
            Assert::AreEqual(15.0, result, 0.0001);
        }

        // Позитивный тест 2
        TEST_METHOD(TestDisplacement_ReturnsCorrectDisplacement)
        {
            // Arrange (Подготовка)
            double v0 = 5.0;
            double a = 10.0;
            double t = 1.0;

            // Act (Действие)
            double result = AcceleratedMotion::displacement(v0, a, t);

            // Assert (Проверка)
            Assert::AreEqual(10.0, result, 0.0001);
        }

        // Негативный тест 1
        TEST_METHOD(TestTimeToReachVelocity_AccelerationEqualsZero_ThrowsException)
        {
            // Arrange
            double v = 10.0;
            double v0 = 5.0;
            double a = 0.0;

            // Assert (ожидаем исключение при вызове функции)
            Assert::ExpectException<std::invalid_argument>(callAccelerationEqualsZero);
        }

        // Негативный тест 2
        TEST_METHOD(TestTimeToReachVelocity_TimeBelowZero_ThrowsException)
        {
            // Arrange
            double v0 = 10.0;
            double v = 5.0;
            double a = 0.0;

            // Assert (ожидаем исключение при вызове функции)
            Assert::ExpectException<std::logic_error>(callAccelerationEqualsZero);
        }

    private:
        // Вспомогательная функция для негативного теста
        static void callAccelerationEqualsZero()
        {
            double v0 = 10.0;
            double v = 5.0;
            double a = 0.0;

            // Act (Действие)
            double result = AcceleratedMotion::timeToReachVelocity(v0, v, a);
        }

    };
}