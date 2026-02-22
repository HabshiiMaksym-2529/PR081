#include <iostream>
#include <string>

using namespace std;

int Count(const string s)
{
    int k = 0;
    size_t pos = 0;

    while ((pos = s.find(s[pos], pos)) != string::npos)
    {
        if (pos + 3 >= s.length())
            break;

        if (s[pos] == s[pos + 1] && s[pos + 1] == s[pos + 2] && s[pos + 2] == s[pos + 3])
            k++;

        pos++;
    }

    return k;
}

string Change(string& s)
{
    size_t pos = 0;

    while (pos + 3 < s.length())
    {
        if (s[pos] == s[pos + 1] && s[pos + 1] == s[pos + 2] && s[pos + 2] == s[pos + 3])
            s.replace(pos, 4, "**");
        else
            pos++;
    }

    return s;
}

int main()
{
    string str;

    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "String contained " << Count(str) << " groups of four equal" << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}