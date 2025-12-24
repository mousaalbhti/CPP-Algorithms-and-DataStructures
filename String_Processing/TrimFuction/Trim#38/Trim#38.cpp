using namespace std;
#include <iostream>


string TrimLift(string S1)
{
    for(int i=0;i<S1.length();i++)
        if (S1[i] != ' ')
        {
            return S1.substr(i, S1.length()-1);
        }
}
string TrimRight(string S1)
{
    for (int i =S1.length()-1;i>=0; i--)
        if (S1[i] != ' ')
        {
            return S1.substr(0,i+1);
        }
}
string Trim(string S1)
{
    return TrimLift(TrimRight(S1));
}
int main()
{
    string S1 = "   mousa      ";
    cout << S1<<endl;
   cout<<TrimLift(S1);
    cout<<endl;
    cout<<TrimRight(S1)<<endl;
    cout << Trim(S1);
    
}

