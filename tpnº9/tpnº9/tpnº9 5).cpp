#include <iostream>
#include <string>

using namespace std;

class Estudiante 
{
private:
    string nombre;
    int edad;
    float calificacion;

public:
    
    void setNombre(string nombre) 
	{
        this->nombre = nombre;
    }

    void setEdad(int edad) 
	{
        this->edad = edad;
    }

    void setCalificacion(float calificacion)
	 {
        this->calificacion = calificacion;
    }

    
    string getNombre() 
	{
        return nombre;
    }

    int getEdad()
	 {
        return edad;
    }

    float getCalificacion()
	 {
        return calificacion;
    }
};

int main() 
{
    Estudiante estudiante1;
    estudiante1.setNombre("Pedro");
    estudiante1.setEdad(18);
    estudiante1.setCalificacion(8.5);

    cout<<"Nombre del estudiante:"<<estudiante1.getNombre()<<endl;
    cout<<"Edad del estudiante:"<<estudiante1.getEdad()<<endl;
    cout<<"Calificación del estudiante:"<<estudiante1.getCalificacion()<<endl;

    return 0;
}