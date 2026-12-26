#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, x = 0;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        string s;
        cin >> s;
        if (s == "++X")
        {
            ++x;
        }
        else if (s == "X++")
        {
            x++;
        }
        else if (s == "--X")
        {
            --x;
        }
        else if (s == "X--")
        {
            x--;
        }
    }
    cout << x;
}