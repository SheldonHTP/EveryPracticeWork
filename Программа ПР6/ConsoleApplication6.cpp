#include <iostream>
#include <cmath>
#include <vector>

class Sequence {
private:
    //Данные (Поля)
    std::vector<double> result;

public:
    // Методы
    void generateArithmetic(double a1, double d, int n) {
        result = {};
        for (int i = 0; i < n; ++i) {
            result.push_back(a1 + i * d);
        }
    }

    void generateGeometric(double a1, double r, int n) {
        result = {};
        double current = a1;
        for (int i = 0; i < n; ++i) {
            result.push_back(current);
            current *= r;
        }
    }

    void generateFibonacci(int n) {
        result = {};
        double current = 0;
        double next = 1; 
        for (int i = 0; i < n; ++i) {
            result.push_back(current);
            double copy = next;

            next += current;
            current = copy;
        }
    }

    std::vector<double> getSequence() { return result; }

    // Метод для показа последовательности
    void showInfo(std::vector<double> result) {
        for (int i = 0; i < result.size(); ++i) {
            std::cout << result[i] << std::endl;
        }
    }
};

int main() {
    Sequence seq;
    seq.generateArithmetic(1, 5, 3);
    seq.showInfo(seq.getSequence());

    seq.generateGeometric(2, 2.5, 6);
    seq.showInfo(seq.getSequence());

    seq.generateFibonacci(10);
    seq.showInfo(seq.getSequence());
}