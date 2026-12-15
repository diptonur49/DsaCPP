#include <iostream>
#include <string>
#include <vector>
using namespace std;
int compress(vector<char> &s)
{
    int idx = 0;
    int i = 0;
    while (i < s.size())
    {
        int count = 0;
        char ch = s[i];
        while (i < s.size() and s[i] == ch)
        {
            count++;
            i++;
        }
        s[idx++] = ch;
        if (count > 1)
        {
            string c = to_string(count);
            for (char dig : c)
            {
                s[idx++] = dig;
            }
        }
    }
    return idx;
}
int main()
{
    vector<char> s = {'a', 'b', 'b', 'c', 'c', 'c'};
    int newLen = compress(s);

    for (int i = 0; i < newLen; i++)
    {
        cout << s[i] << " "; // output: a b 2 c 3
    }
    cout << endl<<newLen;
    return 0;
}