#include <iostream>
#include <bits/stdc++.h>
using namespace std;
void bubbleSort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)
    {
        bool isSwap = false;
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }
        if (!isSwap)
            return;
    }
}
void selectionSort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 0; i < n - 1; i++)
    {
        int smallestIdx = i;
        for (int j = i + 1; j < n ; j++)
        {
            if (arr[j] < arr[smallestIdx])
                smallestIdx = j;
        }
        swap(arr[i], arr[smallestIdx]);
    }
}
void insertionSort(vector<int> &arr)
{
    int n = arr.size();
    for (int i = 1; i < n; i++)
    {
        int cur = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] > cur)
        {
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = cur;
    }
}
int main()
{
    vector<int> arr = {4, 2, 1, 3, 5};
    bubbleSort(arr);
    for (int val : arr)
    {
        cout << val << " ";
    }
    return 0;
}