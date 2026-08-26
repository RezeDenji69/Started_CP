// You are given an array A of length N. You take an array B of length N such that B[i] = 0 for each 1 <= i <= N. You can apply the following operation on B any number of times:

// Choose (N - 1) distinct indices and add 1 to each of those indices.
// Task

// Find the number of operations required to convert array B into array A by applying the given operation. Print -1 if it is impossible to do so.

// Function description

// Complete the function solve() provided in the editor. This function takes the following two parameters and returns the required answer:

// N: Represents the length of array A.
// A: Represents the array A.
// Input format

// Note: This is the input format that you must use to provide custom input (available above the Compile and Test button).

// The first line contains T, denoting the number of test cases. T also specifies the number of times you have to run the solve function on a different set of inputs.
// For each test case:
// The first line contains N, denoting the size of array A.
// The second line contains N space-separated integers A[1], A[2], ....., A[N], denoting the elements of array A.
// Output format
// For each test case, print the number of operations required to convert array B into array A by applying the given operation or -1 if it is impossible to do so.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;

        long long sum = 0;
        long long maxElement = 0;

        for (int i = 0; i < N; i++)
        {
            long long x;
            cin >> x;

            sum += x;
            maxElement = max(maxElement, x);
        }

        // Each operation increases exactly N-1 elements
        if (sum % (N - 1) != 0)
        {
            cout << -1 << '\n';
            continue;
        }

        long long operations = sum / (N - 1);

        // No element can be increased more than once per operation
        if (operations < maxElement)
        {
            cout << -1 << '\n';
        }
        else
        {
            cout << operations << '\n';
        }
    }

    return 0;
}