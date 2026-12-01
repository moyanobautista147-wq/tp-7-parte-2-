#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string texto="Hola";

    cout<<"TEXTO ORIGINAL: "<<texto<<endl;

    texto.append(" Mundo");
    cout<<"APPEND: "<<texto<<endl;

    texto.insert(4," lindo");
    cout<<"INSERT: "<<texto<<endl;

    texto.erase(4,6);
    cout<<"ERASE: "<<texto<<endl;

    return 0;
}
