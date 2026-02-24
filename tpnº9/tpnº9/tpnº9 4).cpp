#include <iostream>

using namespace std;

class Sumatoria 
{
private:
    int suma;

public:
    
    Sumatoria() 
	{
        suma = 0;
    }

    
    void cargarValores() 
	{
        int valor;
        do {
            cout<<"Ingrese un valor entero (o 0 para terminar):";
            cin>>valor;
            suma += valor;
        } while (valor != 0);
    }

    
    ~Sumatoria() 
	{
        cout<<"La suma de los valores ingresados es:"<<suma<<endl;
    }
};

int main() 
{
    Sumatoria sumatoria;
    sumatoria.cargarValores(); 

    return 0;
}