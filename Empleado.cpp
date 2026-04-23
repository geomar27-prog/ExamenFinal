#include "Empleado.h"
#include <iostream>
using namespace std;

//  PROTOTIPOS
bool esNumero(string texto);
bool correoValido(string correo);
bool categoriaValida(string c);

//  CONSTRUCTOR CON PARÁMETROS
Empleado::Empleado(int id, string nombre, string fechaNacimiento, int edad,
    string direccion, string telefono, string correo,
    string categoria, double salario, bool activo) {

    this->id = id;
    this->nombre = (nombre == "") ? "Sin nombre" : nombre;
    this->fechaNacimiento = (fechaNacimiento == "") ? "No especificada" : fechaNacimiento;
    this->edad = (edad < 18) ? 18 : edad;
    this->direccion = (direccion == "") ? "No especificada" : direccion;

    this->telefono = (telefono == "" || !esNumero(telefono)) ? "No valido" : telefono;
    this->correo = (!correoValido(correo)) ? "No valido" : correo;
    this->categoria = (!categoriaValida(categoria)) ? "Operario" : categoria;
    this->salario = (salario <= 0) ? 250000 : salario;
    this->activo = activo;
}

//  FUNCIONES AUXILIARES (FUERA de cualquier función)
bool esNumero(string texto) {
    if (texto.length() == 0) return false;

    for (int i = 0; i < texto.length(); i++) {
        if (texto[i] < '0' || texto[i] > '9') {
            return false;
        }
    }
    return true;
}

bool correoValido(string correo) {
    return correo.find('@') != string::npos;
}

bool categoriaValida(string c) {
    return (c == "Administrador" || c == "Operario" || c == "Tecnico");
}

// CONSTRUCTOR VACÍO
Empleado::Empleado() {
    id = 0;
    nombre = "Sin nombre";
    fechaNacimiento = "01/01/2000";
    edad = 18;
    direccion = "No especificada";
    telefono = "No registrado";
    correo = "No registrado";
    categoria = "Operario";
    salario = 250000;
    activo = true;
}

// MÉTODOS
void Empleado::mostrar() {
    cout << "\n   EMPLEADO    \n";
    cout << "ID: " << id << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Fecha nacimiento: " << fechaNacimiento << endl;
    cout << "Edad: " << edad << endl;
    cout << "Direccion: " << direccion << endl;
    cout << "Telefono: " << telefono << endl;
    cout << "Correo: " << correo << endl;
    cout << "Categoria: " << categoria << endl;
    cout << "Salario: " << salario << endl;
    cout << "Activo: " << (activo ? "Si" : "No") << endl;
}

int Empleado::getId() { return id; }
string Empleado::getNombre() { return nombre; }
