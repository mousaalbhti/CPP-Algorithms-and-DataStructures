

#include <iostream>
#include <string>
#include <vector>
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
vector<string> PrintEachWord(string S1,string dalim)
{
    
    vector<string>Vstring;
    short pos = 0;
    string word;
    while ((pos = S1.find(dalim)) != std::string::npos)
    {
        word =S1.substr(0,pos);
        if (word != "")
        {
            Vstring.push_back(word);
        }
        S1.erase(0,pos+dalim.length());
     }
    if (S1 != "") 
    {
        Vstring.push_back(S1); 
    }
    return Vstring;
}


int main()
{
   
    vector<string>Vstring;

    Vstring = PrintEachWord(ReadString()," ");
    for (string& s : Vstring)
    {
        cout << s << endl;
    }
    
}

