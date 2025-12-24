

#include <iostream>
#include <string>
using namespace std;

string ReadString()
{
    string S1;
    cout << "enter String\n";
    getline(cin,S1);
    return S1;
}
char InverteCharacter(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);

}
string InvertAllString(string S1)
{
    for (short i = 0; i < S1.length(); i++)
    {
        S1[i] = InverteCharacter(S1[i]);
        
    }
    return S1;
}
int main()
{
   string S1 = ReadString();
    S1 = InvertAllString(S1);
    cout << "inverted sring\n" << S1;
}

