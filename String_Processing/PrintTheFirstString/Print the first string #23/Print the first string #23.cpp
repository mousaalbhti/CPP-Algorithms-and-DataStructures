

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
void PrintFirstString(string S1)
{
    bool IsFirstLitter = true;
    for (int i = 0; i < S1.length(); i++)
    {
        if (S1[i]!= ' ' && IsFirstLitter)
        {
            cout << S1[i]<<endl;
        }
        IsFirstLitter = (S1[i] == ' ' ? true : false);
    }
    
    
}
int main()
{
    PrintFirstString(ReadString());

}

 