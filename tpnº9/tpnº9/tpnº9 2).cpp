#include <iostream>
#include <string>

using namespace std;

class Empleado
 {
private:
    string nombre;
    float sueldo;

public:
    
    Empleado(string nombre, float sueldo)
	 {
        this->nombre = nombre;
        this->sueldo = sueldo;
    }

    
    void imprimirDatos() 
	{
        cout << "Nombre: " << nombre << ", Sueldo: $" << sueldo << endl;
    }

    
    void verificarImpuestos() 
	{
        if (sueldo > 3000) 
		{
            cout << nombre << " debe pagar impuestos." << endl;
        } else 
		{
            cout << nombre << " no debe pagar impuestos." << endl;
        }
    }
};

int main() 
{
    Empleado empleado1("Ana", 3500);
    empleado1.imprimirDatos();
    empleado1.verificarImpuestos();

    return 0;
}