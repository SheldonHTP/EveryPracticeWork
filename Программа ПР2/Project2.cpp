#include <iostream>
using namespace std;

int factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main()
{
    for (int i = 1; i < 11; i++) {
        cout << i << endl;
    }

    cout << factorial(5);
}
