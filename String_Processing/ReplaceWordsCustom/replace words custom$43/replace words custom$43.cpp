


#include <iostream>
#include <string>
#include <vector>
using namespace std;
string UpperAllString(string S1)
{

    for (int i = 0; i < S1.length(); i++)
    {


        S1[i] = toupper(S1[i]);


    }

    return S1;
}
string JoinString(vector<string>vString)
{
    string word = "";

    for (string& S : vString)
    {
        word = word + S + " ";
    }
    return word;
}
vector<string> SplitEachWord(string S1, string dalim)
{

    vector<string>Vstring;
    short pos = 0;
    string word;
    while ((pos = S1.find(dalim)) != std::string::npos)
    {
        word = S1.substr(0, pos);
        if (word != "")
        {
            Vstring.push_back(word);
        }
        S1.erase(0, pos + dalim.length());
    }
    if (S1 != "")
    {
        Vstring.push_back(S1);
    }
    return Vstring;
}
string ReplaceWords(string S1, string StringToReplace, string ReplacedTo,bool Match=true)
{
    vector <string>Vstring = SplitEachWord(S1, " ");
         for (string & s : Vstring)
         {
             if (Match)
             {
                 if (s == StringToReplace)
                 {
                     s = ReplacedTo;
                 }
             }
             else
             {
                 if (UpperAllString(s) == UpperAllString(StringToReplace))
                 {
                     s = ReplacedTo;
                 }
             }
         }
         return JoinString(Vstring);
}
int main()
{
    string S1 = "welcome to usa ,usa is a nice country";
    string StringToReplace = "Usa";
    string ReplacedTo = "Jordan";
    cout << ReplaceWords(S1, StringToReplace, ReplacedTo);
    cout << endl;
    cout << ReplaceWords(S1, StringToReplace, ReplacedTo,false);
}

