#include <vector>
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
vector<string> PrintEachWord(string S1, string dalim)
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
    string ReverseWordsInString(string S1)
    {
        vector<string> vString;
        string S2 = "";
        vString = PrintEachWord(S1," ");
        vector <string>::iterator iter = vString.end();
        while (iter != vString.begin())
        {
            --iter;
            S2 += *iter + " ";
        }    
        S2 = S2.substr(0, S2.length() - 1);
        return S2;
    }


int main()
{
    string S1 = ReadString();
    cout << ReverseWordsInString(S1);
}
