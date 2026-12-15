#include <iostream>
#include <string>
using namespace std;
bool isFreqSm(int freq1[], int freq2[])
{
    for (int i = 0; i < 26; i++)
    {
        if (freq1[i] != freq2[i])
            return false;
    }
    return true;
}
bool findPermutation(string s, string find)
{
    int freqf[26] = {0};
    for (int i = 0; find[i]; i++)
    {
        freqf[find[i] - 'a']++;
    }
    int windsize = find.length();
    for (int i = 0; s[i]; i++)
    {
        int freq[26] = {0};
        int size = 0, idx = i;
        while (idx < s.length() and size < windsize)
        {
            freq[s[idx] - 'a']++;
            idx++;
            size++;
        }
        if (isFreqSm(freq, freqf))
            return true;
    }
    return false;
}
int main()
{
    string s = {"abcagfsgasgagad"};
    string find = {"dip"};
    if (findPermutation(s, find))
        cout << "Yes";
    else
        cout << "No";
    return 0;
}