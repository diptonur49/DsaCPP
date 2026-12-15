#include <iostream>
#include <string>
using namespace std;
bool palindrome(string s)
{
    int st = 0, end = s.length() - 1;
    while (st < end)
    {
        if (!isalnum(s[st]))

            st++;

        else if (!isalnum(s[end]))
            end--;
        else
        {
            if (tolower(s[st]) != tolower(s[end]))
                return false;
            st++;
            end--;
        }
    }
    return true;
}
string removeOccurance(string s, string part)
{
    while (s.length() > 0 and s.find(part) < s.length())
    {
        s.erase(s.find(part), part.length());
    }
    return s;
}
int main()
{
    string s = {"daabcabcaabcaabc"};
    string part = {"abc"};
    string pal = {"Madam"};
    if (palindrome(pal))
        cout << "Palindrome" << endl;
    else
        cout << "Not Palindrome" << endl;
    s = removeOccurance(s, part);
    for (char val : s)
    {
        cout << val;
    }
    return 0;
}