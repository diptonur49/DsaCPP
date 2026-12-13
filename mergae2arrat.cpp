#include <iostream>
#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &A, vector<int> &B, int m, int n)
{
    int idx = m + n - 1;
    int i = m - 1;
    int j = n - 1;
    while (i >= 0 and j >= 0)
    {
        if (A[i] > B[j])
        {
            A[idx--] = A[i--];
        }
        else
        {
            A[idx--] = B[j--];
        }
    }
    while (j >= 0)
    {
        A[idx--] = B[j--];
    }
}
int main()
{
    vector<int> A = {1, 2, 4, 4, 0, 0, 0};
    vector<int> B = {2, 3, 6};
    merge(A, B, 4, 3);
    for (int val : A)
        cout << val << " ";
    return 0;
}