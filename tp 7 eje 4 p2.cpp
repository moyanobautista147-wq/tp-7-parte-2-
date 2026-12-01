#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string cadena;
    string palabra;

    cout<<"INGRESE UNA CADENA: ";
    getline(cin, cadena);

    cout<<"INGRESE UNA PALABRA: ";
    cin>>palabra;

    if (cadena.find(palabra)!=string::npos)
    {
        cout<<"LA PALABRA SE ENCUENTRA EN LA CADENA"<<endl;
    }
    else
    {
        cout<<"LA PALABRA NO SE ENCUENTRA EN LA CADENA"<<endl;
    }

    return 0;
}
