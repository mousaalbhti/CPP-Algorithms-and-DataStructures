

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
bool IsVowel(char C1)
{
    C1 = toupper(C1);
    return (C1 == 'A' || C1 == 'E' || C1 == 'I' || C1 == 'O' || C1 == 'U');

}
short CountVowel(string S1)
{
    short count = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (IsVowel(S1[i]))
            count++;
    }
    return count;
}
int main()
{
    string S1 =ReadString();
    cout << "the number of vowel is:" << CountVowel(S1);
   

}

