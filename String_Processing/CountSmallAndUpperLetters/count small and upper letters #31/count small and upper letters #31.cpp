

#include <iostream>
#include <string>
using namespace std;

string ReadString()
{
    string S1;
    cout << "enter String\n";
    getline(cin, S1);
    return S1;
}
char ReadChar()
{
    char C1;
    cout << "enter achar\n";
    cin >> C1;
    return C1;
}
char InverteCharacter(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);

}
short CoutSpecificChar(string S1, char C1)
{
    
    short count = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (toupper(S1[i]) == toupper(C1))
            count++;
    }

    return count;
}
int main()
{
    string S1 = ReadString();
    char   C1 = ReadChar();
    cout << "letter  \'" << C1 << "\'   count = " << CoutSpecificChar(S1, C1);
}

