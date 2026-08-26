// Problem
// Jack is your friend and Sophia is his girlfriend. But due to some unknown reason ( unknown for us, they know it) Sophia started hating to Jack. Now, Jack is in big trouble but he has a solution, He knows that if he will gift T patterns of a particular type ( For pattern observation see the sample test cases) then Sophia will start loving again to Jack. But Jack is depressed now and need your help to gift her that type patterns of '*' and '#' of N lines. So, it's your responsibility to save your friend's relationship.

// Constraints :

// 1 ≤  T ≤ 100

// 1 ≤  N ≤ 30

// Input :

// First Line contains T i.e. number of test case.
// Each of the next T lines contain an integer N.

// Output:

// For each test case print the pattern of N lines then after a blank line.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int test = 1; test <= t; test++)
    {
        int rows, columns;
        cin >> rows;
        columns = 2 * rows;
        for (int r = 1; r <= rows; r++)
        {
            for (int c = 1; c <= columns; c++)
            {
                if (c < (r + 1) || c > (columns - r))
                {
                    cout << "*";
                }
                else
                {
                    cout << "#";
                }
            }
            cout << "\n";
        }
        cout << "\n\n";
    }
}