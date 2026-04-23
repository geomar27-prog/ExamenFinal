#include "Proyecto.h"

Proyecto::Proyecto() {
    codigo = 0;
    nombre = "Sin proyecto";
    fechaInicio = "N/A";
    fechaFin = "N/A";
}

Proyecto::Proyecto(int codigo, string nombre, string fi, string ff) {
    this->codigo = codigo;
    this->nombre = nombre;
    fechaInicio = fi;
    fechaFin = ff;
}

void Proyecto::mostrar() {
    cout << "\n   PROYECTO  \n";
    cout << "Codigo: " << codigo << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Inicio: " << fechaInicio << endl;
    cout << "Fin: " << fechaFin << endl;
}

int Proyecto::getCodigo() { return codigo; }
string Proyecto::getNombre() { return nombre; }
