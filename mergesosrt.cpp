#include <iostream>
#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &vec, int st, int mid, int end)
{
    int i = st;
    int j = mid + 1;
    vector<int> temp;
    while (i <= mid and j <= end)
    {
        if (vec[i] <= vec[j])
        {
            temp.push_back(vec[i]);
            i++;
        }
        else
        {
            temp.push_back(vec[j]);
            j++;
        }
    }
    while (i <= mid)
    {
        temp.push_back(vec[i++]);
    }
    while (j <= end)
    {
        temp.push_back(vec[j++]);
    }
    for (int idx = 0; idx < temp.size(); idx++)
    {
        vec[idx + st] = temp[idx];
    }
}
void mergeSort(vector<int> &vec, int st, int end)
{
    if (st < end)
    {
        int mid = st + (end - st) / 2;
        mergeSort(vec, st, mid);
        mergeSort(vec, mid + 1, end);
        merge(vec, st, mid, end);
    }
}
// time complexity O(nlogn)
// space complexity O(n)
int main()
{
    vector<int> vec = {21, 42, 5, 6, 32, 20};
    mergeSort(vec, 0, vec.size() - 1);
    for (int val : vec)
    {
        cout << val << " ";
    }
    return 0;
}