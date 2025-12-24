

#include <iostream>
#include <string>
using namespace std;
string ReadString()
{
    string S1;
    cout << "enter a string\n";
    getline(cin, S1);
    return S1;
}
string TolowerFirstLitter(string S1)
{
    bool IsFirstLitter = true;
    for (int i = 0; i < S1.length(); i++)
    {
        if (S1[i] != ' ' && IsFirstLitter)
        {
            S1[i] = tolower(S1[i]);
        }
        IsFirstLitter = (S1[i] == ' ' ? true : false);
    }

    return S1;
}
int main()
{
    string S1 = ReadString();
    S1 = TolowerFirstLitter(S1);
    cout << S1;

}

