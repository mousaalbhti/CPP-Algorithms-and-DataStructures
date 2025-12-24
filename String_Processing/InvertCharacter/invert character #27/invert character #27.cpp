

#include <iostream>
#include <string>
using namespace std;

char ReadChar()
{
    char C1;
    cout << "enter achar\n";
    cin >> C1;
    return C1;
}
char InverteCharacter(char C1)
{
   return isupper(C1) ? tolower(C1):toupper(C1);
    
}
int main()
{
   char C1 = ReadChar();
 C1=  InverteCharacter(C1);
   cout << "inverted char\n"<<C1;
}

