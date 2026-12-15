#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
string reverseWord(string s)
{
    int n = s.length();
    string ans = "";
    reverse(s.begin(), s.end());
    for (int i = 0; i < n; i++)
    {
        string word = "";
        while (i < n and s[i] != ' ')
        {
            word += s[i++];
        }
        reverse(word.begin(), word.end());
        if (word.length() > 0)
            ans += " " + word;
    }
    return ans.empty() ? "" : ans.substr(1);
}
int main()
{
    string s = "     ";
    string ans = reverseWord(s);
    for (char i : ans)
        cout << i;
    return 0;
}