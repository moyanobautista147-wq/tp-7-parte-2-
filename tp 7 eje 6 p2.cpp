#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string texto1;
    string texto2;

    cout<<"INGRESE LA PRIMERA CADENA: ";
    getline(cin, texto1);

    cout<<"INGRESE LA SEGUNDA CADENA: ";
    getline(cin, texto2);

    if (texto1>texto2)
    {
        cout<<"MAYOR ALFABETICAMENTE: "<<texto1<<endl;
    }
    else
    {
        cout<<"MAYOR ALFABETICAMENTE: "<<texto2<<endl;
    }

    return 0;
}
