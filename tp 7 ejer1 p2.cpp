#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string frase1;
    string reverso="";

    cout<<"INGRESE UNA FRASE: ";
    getline(cin, frase1);

    for (int i=frase1.length()-1; i>=0; i--)
    {
        reverso+=frase1.at(i);
    }

    cout<<"FRASE ORIGINAL: "<<frase1<<endl;
    cout<<"FRASE INVERTIDA: "<<reverso<<endl;

    return 0;
}
