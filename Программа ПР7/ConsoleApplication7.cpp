#include <iostream>
#include <cmath>
#include <stdexcept>

struct AcceleratedMotion {
    static double finalVelocity(double v0, double a, double t) {
        if (t < 0) {
            throw std::invalid_argument("Время не может быть отрицательным");
        }

        return v0 + a * t;
    }

    static double displacement(double v0, double a, double t) {
        if (t < 0) {
            throw std::invalid_argument("Время не может быть отрицательным");
        }

        return v0 * t + 0.5 * a * t * t;
    }

    static double timeToReachVelocity(double v0, double v, double a) {
        if (a == 0) {
            throw std::invalid_argument("Ускорение не может быть равно нулю при изменении скорости");
        }
        double t = (v - v0) / a;
        if (t < 0) {
            throw std::logic_error("При заданных параметрах конечная скорость недостижима в будущем");
        }

        return t;
    }

    static double accelerationFromDisplacement(double S, double v0, double t) {
        if (t <= 0) {
            throw std::invalid_argument("Время должно быть строго больше нуля");
        }

        return 2.0 * (S - v0 * t) / (t * t);
    }
};

int main() {
    return 0;
}





