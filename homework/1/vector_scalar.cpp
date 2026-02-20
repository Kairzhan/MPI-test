#include<iostream>

using namespace std;

int main() {
        const int n = 10;

        double a[n] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
        double b[n] = {10, 9, 8, 7, 6, 5 ,4, 3, 2, 1};

        double sum = 0;

        for (int i=0; i < n; i++) {
                sum += a[i] * b[i];
        }

        cout << "Scalar product = " << sum << endl;

        return 0;
}
