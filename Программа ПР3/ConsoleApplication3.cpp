#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.14159265358979323846;
/// <summary>
/// Вычисляет длину окружности по радиусу
/// </summary>
/// <param name="PI">Константа Пи с двадцатью цифрами после запятой</param>
/// <param name="radius">Радиус окружности</param>
/// <returns>Длина окружности</returns>
double circumference(double radius) {
    double circumference = 2.0 * PI * radius;
    return circumference;
}

int main()
{
    setlocale(0, "");
    double radius;
    cout << "Введите радиус окружности: ";
    cin >> radius;

    cout << "Длина окружности: " << circumference(radius);
    return 0;
}
