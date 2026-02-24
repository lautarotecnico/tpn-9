#include <iostream>

using namespace std;

class Operaciones 
{
private:
    int a, b;

public:
    
    Operaciones(int a, int b) 
	{
        this->a = a;
        this->b = b;
    }

   
    void realizarOperaciones()
	 {
        cout<<"Suma:"<<(a + b)<<endl;
        cout<<"Resta:"<<(a - b)<<endl;
        cout<<"Multiplicación:"<<(a * b)<<endl;
        if (b != 0) 
		{
            cout<<"División:"<<(a / b)<<endl;
        } else
		 {
            cout<<"No se puede dividir por cero."<<endl;
        }
    }
};

int main()
 {
    Operaciones operacion(10, 5);
    operacion.realizarOperaciones();

    return 0;
}