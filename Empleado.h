#ifndef EMPLEADO_H
#define EMPLEADO_H
#include <iostream>
using namespace std;

class Empleado{
private:
    int id;
    string nombre;
    string fechaNacimiento;
    int edad;
    string direccion;
    string telefono;
    string correo;
    string categoria;
    double salario;
    bool activo;

public:
    Empleado();
    Empleado(int, string, string, int, string, string, string, string, double, bool);

    void mostrar();
    int getId();
    string getNombre();
};

#endif
