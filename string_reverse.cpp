// Reversing a string
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str, strcpy;
    cout << "Enter the string: ";
    cin >> str;
    strcpy = str;
    for (int i = 0; i < str.length(); i++)
    {
        strcpy[i] = str[(str.length() - 1) - i];
    }
    cout << "After reversing, the string becomes: " << strcpy;
}