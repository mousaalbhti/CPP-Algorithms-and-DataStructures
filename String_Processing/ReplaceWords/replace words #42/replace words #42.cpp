


#include <iostream>
#include <string>
using namespace std;

string ReplaceWords(string S1, string StringToReplace, string ReplacedTo)
{
    short pos = S1.find(StringToReplace);
    while (pos != std::string::npos)
    {
        S1 = S1.replace(pos, StringToReplace.length(), ReplacedTo);
        pos = S1.find(StringToReplace);
    }
    return S1;
}
int main()
{
    string S1 = "welcome to usa ,usa is a nice country";
    string StringToReplace = "usa";
    string ReplacedTo = "Jordan";
    cout << ReplaceWords(S1, StringToReplace, ReplacedTo);
}

