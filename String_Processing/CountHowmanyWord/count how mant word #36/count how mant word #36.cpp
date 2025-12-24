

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
short CountWord(string S1)
{
    short count = 0;
    for (short i = 0; i < S1.length(); i++)
    {

        if (S1[i] == ' ')
            count++;
        

    }
    count++;
    return count;
}


int main()
{
    string S1 = ReadString();
     cout<<"the word in your srting" << CountWord(S1);


}

