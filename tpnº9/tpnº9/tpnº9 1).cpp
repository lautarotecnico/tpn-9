#include <iostream>
#include <string>

using namespace std;

class Alumno 
{
	private:
		string nombre;
		 int edad;

public:
    
    Alumno(string nombre, int edad) 
	{
        this->nombre = nombre;
        this->edad = edad;
    }

   
    void imprimirDatos()
	 {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }

    
    void verificarEdad()
	 {
        if (edad >= 18)
		 {
            cout << nombre << " es mayor de edad." << endl;
        } else
		 {
            cout << nombre << " no es mayor de edad." << endl;
        }
    }
};

int main() 
{
    Alumno alumno1("Juan", 20);
    alumno1.imprimirDatos();
    alumno1.verificarEdad();

    return 0;
}


