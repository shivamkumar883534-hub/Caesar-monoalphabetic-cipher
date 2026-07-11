#include <iostream>
#include <string>
using namespace std;

string key="QWERTYUIOPASDFGHJKLZXCVBNM";
string alphabet="ABCDEFGHIJKLMNOPQRSTUVWXYZ";

string encrypt(string text)
{
    for(int i=0;i<text.length();i++)
    {
        if(isupper(text[i]))
        {
            int index=text[i]-'A';
            text[i]=key[index];
        }
    }
    return text;
}

string decrypt(string text)
{
    for(int i=0;i<text.length();i++)
    {
        if(isupper(text[i]))
        {
            int index=key.find(text[i]);
            text[i]=alphabet[index];
        }
    }
    return text;
}

int main()
{
    string text;

    cout<<"Enter Uppercase Text: ";
    getline(cin,text);

    string cipher=encrypt(text);

    cout<<"Encrypted: "<<cipher<<endl;

    cout<<"Decrypted: "<<decrypt(cipher);

    return 0;
}
