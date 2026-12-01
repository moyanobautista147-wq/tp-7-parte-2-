#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string texto1;

    cout<<"INGRESE UNA CADENA: ";
    getline(cin, texto1);

    if (texto1.length()>0)
    {
        cout<<"PRIMER CARACTER: "<<texto1.substr(0,1)<<endl;

        cout<<"ULTIMO CARACTER: "<<texto1.substr(texto1.length()-1,1)<<endl;
    }

    return 0;
}
