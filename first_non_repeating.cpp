#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    getline(cin, str);

    int frequency[256] = {0};
    for (int i = 0; i < str.length(); i++)
    {
        frequency[(unsigned char)str[i]]++;
    }
    for (int i = 0; i < str.length(); i++)
    {
        if (frequency[(unsigned char)str[i]] == 1)
        {
            cout << str[i];
            return 0;
        }
    }
    cout << -1;
    return 0;
}