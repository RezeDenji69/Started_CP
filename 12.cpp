#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, total = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int inp[3], count = 0;
        for (int j = 0; j < 3; j++)
        {
            cin >> inp[j];
            if (inp[j] == 1)
            {
                count++;
            }
        }
        if (count >= 2)
        {
            total++;
        }
    }
    cout << total;
}