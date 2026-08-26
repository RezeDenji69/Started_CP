// Palindrome Check
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str, reverse;
    cout << "Enter the string: ";
    cin >> str;
    for (int i = (str.length()) - 1; i >= 0; i--)
    {
        reverse.push_back(str[i]);
    }
    if (reverse == str)
    {
        cout << "The entered string is a palindrome";
    }
    else
    {
        cout << "The entered string isn't a palindrome";
    }
}