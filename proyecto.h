#ifndef PROYECTO_H
#define PROYECTO_H
#include <iostream>
using namespace std;

class Proyecto{
private:
    int codigo;
    string nombre;
    string fechaInicio;
    string fechaFin;

public:
    Proyecto();
    Proyecto(int, string, string, string);

    void mostrar();
    int getCodigo();
    string getNombre();
};

#endif
