#include <iostream>
#include <string>
using namespace std;

string encrypt(string text, int shift)
{
    for(int i=0;i<text.length();i++)
    {
        if(isupper(text[i]))
            text[i]=((text[i]-'A'+shift)%26)+'A';
        else if(islower(text[i]))
            text[i]=((text[i]-'a'+shift)%26)+'a';
    }
    return text;
}

string decrypt(string text,int shift)
{
    for(int i=0;i<text.length();i++)
    {
        if(isupper(text[i]))
            text[i]=((text[i]-'A'-shift+26)%26)+'A';
        else if(islower(text[i]))
            text[i]=((text[i]-'a'-shift+26)%26)+'a';
    }
    return text;
}

int main()
{
    string text;
    int shift;

    cout<<"Enter Text: ";
    getline(cin,text);

    cout<<"Enter Shift: ";
    cin>>shift;

    string cipher=encrypt(text,shift);

    cout<<"Encrypted: "<<cipher<<endl;

    cout<<"Decrypted: "<<decrypt(cipher,shift);

    return 0;
}
