#include <vector>
#include <iostream>
#include <string>
using namespace std;

string JoinString(vector<string>vString)
{
    string word = "";

    for (string& S : vString)
    {
        word +=  S + " ";
    }
    return word;
}
string JoinString(string arr[5],short length)
{
    string word=" ";
    for (short i = 0; i < length; i++)
    {
        word += arr[i]+" ";
    }
    return word;
}
int main()
{
    vector<string>vString = { "mousa","ali","mohammed" };
    string arr[]= { "mousa","ali","mohammed" };
    cout << JoinString(vString);
    cout << JoinString(arr,3);

}

