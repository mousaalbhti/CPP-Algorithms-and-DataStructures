#include <vector>
#include <iostream>
#include <string>
using namespace std;

string JoinString(vector<string>vString)
{
    string word="";
   
    for (string &S : vString)
    {
        word = word + S + " ";
    }
        return word;
}

int main()
{
    vector<string>vString = { "mousa","ali","mohammed"};

    cout << JoinString(vString);


}

