#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string texto1;

    cout<<"INGRESE UNA FRASE: ";
    getline(cin, texto1);

    for (int i=0; i<texto1.length(); i++)
    {
        if (texto1[i]==' ')
        {
            texto1.erase(i,1);
            i--;
        }
    }

    cout<<"RESULTADO: "<<texto1<<endl;

    return 0;
}
