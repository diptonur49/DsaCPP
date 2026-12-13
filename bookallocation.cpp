#include <iostream>
#include <bits/stdc++.h>
using namespace std;
bool isValid(vector<int> vec, int n, int m, int maxAllowedPages)
{
    int students = 1, pages = 0;
    for (int i = 0; i < n; i++)
    {
        if (vec[i] > maxAllowedPages)
            return false;
        if (pages + vec[i] <= maxAllowedPages)
        {
            pages += vec[i];
        }
        else
        {
            students++;
            pages = vec[i];
        }
    }
    return students > m ? false : true;
}
int bookAllocation(vector<int> vec, int n, int m)
{
    if (m > n)
        return -1;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += vec[i];
    }
    int ans = -1;
    int st = 0, end = sum;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (isValid(vec, n, m, mid))
        {
            ans = mid;
            end = mid - 1;
        }
        else
        {
            st = mid + 1;
        }
    }
    return ans;
}
int main()
{
    int n, m;
    cin >> n;
    cin >> m;
    vector<int> vec(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    cout << bookAllocation(vec, n, m);
    return 0;
}