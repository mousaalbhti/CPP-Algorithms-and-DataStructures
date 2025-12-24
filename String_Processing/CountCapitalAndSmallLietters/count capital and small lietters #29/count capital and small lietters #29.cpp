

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
char InverteCharacter(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);

}
void CountString(string S1)
{
    short CapitalLetters = 0;
    short SmallLetters = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (isupper(S1[i]))
            CapitalLetters++;
        else if (islower(S1[i]))
            SmallLetters++;
    }
    cout << "the string length= " << S1.length()<<endl;
    cout << "the capital letters= " << CapitalLetters << endl;;
    cout << "the small letters= " << SmallLetters<<endl;
}
int main()
{
    string S1 = ReadString();
    CountString(S1);
    
}

