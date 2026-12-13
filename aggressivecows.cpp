#include <iostream>
#include <bits/stdc++.h>
using namespace std;
bool isValid(vector<int> vec, int n, int m, int minAllowedDistance)
{
    int cows = 1, lastDistance = vec[0];
    for (int i = 1; i < n; i++)
    {
        if (vec[i] - lastDistance >= minAllowedDistance)
        {
            cows++;
            lastDistance = vec[i];
        }
        if (cows == m)
            return true;
    }
    return false;
}
int aggressiveCows(vector<int> vec, int n, int m)
{
    sort(vec.begin(), vec.end());
    if (m > n)
        return -1;
    int ans = -1;
    int st = 1, end = vec[n - 1] - vec[0];
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (isValid(vec, n, m, mid))
        {
            ans = mid;
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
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
    cout << aggressiveCows(vec, n, m);
    return 0;
}