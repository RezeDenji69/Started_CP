// Overflow
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a = 100000;
    int b = 100000;
    long int c = a * 1LL * b;
    cout << c << "\n";

    double x = 1000;
    double y = 10000;
    double z = x * y;
    cout << fixed << z << "\n"; // To avoid the scientific notation
}