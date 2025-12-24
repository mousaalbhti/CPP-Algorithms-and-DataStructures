

#include <iostream>
#include <string>
using namespace std;
struct sClient
{
    string name;
    string AccountNumber;
    string PinCode;
    string Phone;
    double AccountBalance;
};
sClient ReadNewClient()
{
    sClient Client;
    cout << "enter Account NUmber ";
    getline(cin, Client.AccountNumber );
    cout << "Pin code";
    getline(cin, Client.PinCode );
    cout << "enter your name ";
    getline(cin, Client.name );
    cout << "enter phone number ";
    getline(cin, Client.Phone );
    cout << "enter Account balance ";
    cin >> Client.AccountBalance;
    return Client;
}
string ConvertToLine(sClient Client, string Separator = "//")
{
    string ClientRecord = "";
    ClientRecord += Client.AccountNumber + Separator;
    ClientRecord += Client.PinCode + Separator;
    ClientRecord += Client.name + Separator;
    ClientRecord += Client.Phone + Separator;
    ClientRecord += to_string(Client.AccountBalance);

    return ClientRecord;
        
}
int main()
{
    sClient Client;
    Client = ReadNewClient();
    cout << ConvertToLine(Client);

}


