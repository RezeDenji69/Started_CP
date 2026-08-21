// Area of reactangle using long long int datatype
#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int l, b;
    cout << "Enter length and breadth: ";
    cin >> l >> b;
    if (l < 1 || b < 1)
    {
        cout << "Invalid dimensions!!";
    }
    else
    {
        cout << "The area is: " << l * b;
    }
}