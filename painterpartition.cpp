#include <iostream>
#include <bits/stdc++.h>
using namespace std;
bool isValid(vector<int> vec, int n, int m, int maxAllowedTime)
{
    int painter = 1, pages = 0;
    for (int i = 0; i < n; i++)
    {
        if (vec[i] > maxAllowedTime)
            return false;
        if (pages + vec[i] <= maxAllowedTime)
        {
            pages += vec[i];
        }
        else
        {
            painter++;
            pages = vec[i];
        }
    }
    return painter > m ? false : true;
}
int painterPartition(vector<int> vec, int n, int m)
{
    if (m > n)
        return -1;
    int sum = 0;
    int mx = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        sum += vec[i];
        mx = max(mx, vec[i]);
    }
    int ans = -1;
    int st = mx, end = sum;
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
    cout << painterPartition(vec, n, m);
    return 0;
}