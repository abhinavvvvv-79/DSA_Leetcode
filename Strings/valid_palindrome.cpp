#include <iostream>
#include <string>
using namespace std;

string removenonalphanumeric(string s)
{
    int i = 0;
    while (i < s.length())
    {
        if (!((s[i]>='A' && s[i]<='Z')||(s[i]>='a'&&s[i]<='z')||(s[i]>='0' &&s[i]<='9')))
        {
            s[i] = s[i+1];
        }
        i++;
    }
    return s;
}

char tolowercase(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
    {
        ch = ch - 'A' + 'a';
    }
    return ch;
}

bool isPalindrome(string s)
{
    removenonalphanumeric(s);
    cout<<s;
    int i = 0, j = s.length() - 1;
    while (i < j)

    {
        if (tolowercase(s[i++]) != tolowercase(s[j--]))
        {
            return false;
        }
    }
    return true;
}

int main()
{
    cout<<isPalindrome("A man, a plan, a canal: Panama");
    return 0;
}