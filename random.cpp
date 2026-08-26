#include <bits/stdc++.h>
using namespace std;

int main()
{
    string S, reverse;
    cin >> S;
    for (int i = (S.length()) - 1; i >= 0; i--)
    {
        reverse.push_back(S[i]);
    }
    if (reverse == S)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}