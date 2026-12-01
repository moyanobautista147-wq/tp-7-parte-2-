#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string palabra;

    cout<<"INGRESE UNA PALABRA: ";
    cin>>palabra;

    for (int i=1; i<palabra.length(); i+=2)
    {
        palabra.insert(i,"-");
    }

    cout<<"RESULTADO: "<<palabra<<endl;

    return 0;
}
