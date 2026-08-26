// Input Format

// You are given two strings,  and , separated by a new line. Each string will consist of lower case Latin characters ('a'-'z').

// Output Format

// In the first line print two space-separated integers, representing the length of  and  respectively.
// In the second line print the string produced by concatenating  and  ().
// In the third line print two strings separated by a space,  and .  and  are the same as  and , respectively, except that their first characters are swapped.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string a, b, a1;
    cin >> a;
    cin >> b;
    a1 = a;
    cout << a.length() << " " << b.length() << "\n";
    cout << a + b << "\n";
    a[0] = b[0];
    b[0] = a1[0];
    cout << a << " " << b;
}