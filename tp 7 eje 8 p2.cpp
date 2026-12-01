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

    cout<<"POSICION DE LA PALABRA: "<<texto1.find("hola")<<endl;

    texto1.replace(0,1,"X");
    cout<<"TEXTO MODIFICADO: "<<texto1<<endl;

    cout<<"COMPARACION: "<<texto1.compare(texto2)<<endl;

    return 0;
}
