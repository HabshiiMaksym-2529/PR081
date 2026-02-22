#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

int Count(const char* s)
{
    size_t len = strlen(s);
    if (len < 4) return 0;

    int k = 0;
    for (size_t i = 0; i + 3 < len; i++)
        if (s[i] == s[i + 1] && s[i] == s[i + 2] && s[i] == s[i + 3])
            k++;

    return k;
}
char* Change(char* s)
{
    size_t len = strlen(s);
    if (len < 4) return s;

    char* t = new char[len + 1];
    char* out = t;

    size_t i = 0;
    while (i < len)
    {
        if (i + 3 < len &&
            s[i] == s[i + 1] && s[i] == s[i + 2] && s[i] == s[i + 3])
        {
            *out++ = '*';
            *out++ = '*';
            i += 4;
        }
        else
        {
            *out++ = s[i++];
        }
    }

    *out = '\0';
    strcpy(s, t);
    return t;
}

int main()
{
    char str[101];

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "String contained " << Count(str) << " groups of four equal" << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}