#include <iostream>
#include "Empleado.h"
#include "Proyecto.h"
#include "Asignacion.h"
using namespace std;

void menu(){
	
	Empleado empleados[5];
    Proyecto proyectos[5];
    Asignacion asignaciones[10];

    int contEmp = 0, contProy = 0, contAsig = 0;
    int opcion;

    do {
        cout << "\n  Contructora Sandar S.A.  \n";
        cout << "1. Registrar empleado\n";
        cout << "2. Registrar proyecto\n";
        cout << "3. Asignar empleado\n";
        cout << "4. Ver empleados\n";
        cout << "5. Ver proyectos\n";
        cout << "6. Ver asignaciones\n";
        cout << "0. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1: {
            if (contEmp >= 5) {
                cout << "Limite de empleados alcanzado\n";
                break;
            }

            int id, edad;
            string nombre, fechaNacimiento, direccion, telefono, correo, categoria;
            double salario;

            cout << "ID: "; cin >> id;

            cout << "Nombre: "; cin >> nombre;

            do {
   			 cout << "Edad: ";
    		cin >> edad;

    		if (cin.fail()) {
       		cout << "Entrada invalida. Ingrese un numero.\n";
        	cin.clear();
        	cin.ignore(1000, '\n');
        	edad = 0;
    		} 
    		else if (edad < 18) {
        	cout << "No se puede contratar a menores de edad.\n";
    		}

			}while (edad < 18);

            cout << "Fecha nacimiento: "; cin >> fechaNacimiento;
            cout << "Direccion: "; cin >> direccion;

            do {
                cout << "Telefono (solo numeros): \n";
                cin >> telefono;
            } while (telefono == "" );

            do {
                cout << "\n<Correo (debe tener @): ";
                cin >> correo;
            } while (correo.find('@') == string::npos);

            do {
                cout << "Categoria (Administrador/Operario/Peon): ";
                cin >> categoria;
            } while (categoria != "Administrador" && categoria != "Operario" && categoria != "Peon");

            cout << "Salario: "; cin >> salario;

            empleados[contEmp++] = Empleado(id, nombre, fechaNacimiento, edad,
                                            direccion, telefono, correo,
                                            categoria, salario, true);
            break;
        }

        case 2: {
            if (contProy >= 5) {
                cout << "Limite de proyectos alcanzado\n";
                break;
            }

            int codigo;
            string nombre, fi, ff;

            cout << "Codigo: "; cin >> codigo;
            cout << "Nombre: "; cin >> nombre;
            cout << "Inicio: "; cin >> fi;
            cout << "Fin: "; cin >> ff;

            proyectos[contProy++] = Proyecto(codigo, nombre, fi, ff);
            break;
        }

        case 3: {
            int idE, codP;
            string fecha;
            bool encontrado = false;

            cout << "ID empleado: "; cin >> idE;
            cout << "Codigo proyecto: "; cin >> codP;
            cout << "Fecha: "; cin >> fecha;

            for (int i = 0; i < contEmp; i++) {
                if (empleados[i].getId() == idE) {
                    for (int j = 0; j < contProy; j++) {
                        if (proyectos[j].getCodigo() == codP) {

                            bool repetido = false;

                            for (int k = 0; k < contAsig; k++) {
                                if (asignaciones[k].empleado.getId() == idE &&
                                    asignaciones[k].proyecto.getCodigo() == codP) {
                                    repetido = true;
                                }
                            }

                            if (!repetido && contAsig < 10) {
                                asignaciones[contAsig].empleado = empleados[i];
                                asignaciones[contAsig].proyecto = proyectos[j];
                                asignaciones[contAsig].fecha = fecha;
                                contAsig++;
                                cout << "Asignacion exitosa\n";
                            } else {
                                cout << "Asignacion duplicada o limite alcanzado\n";
                            }

                            encontrado = true;
                        }
                    }
                }
            }

            if (!encontrado)
                cout << "Empleado o proyecto no encontrado\n";

            break;
        }

        case 4:
            for (int i = 0; i < contEmp; i++)
                empleados[i].mostrar();
            break;

        case 5:
            for (int i = 0; i < contProy; i++)
                proyectos[i].mostrar();
            break;

        case 6:
            for (int i = 0; i < contAsig; i++) {
                cout << "\nEmpleado: " << asignaciones[i].empleado.getNombre();
                cout << "\nProyecto: " << asignaciones[i].proyecto.getNombre();
                cout << "\nFecha: " << asignaciones[i].fecha << endl;
            }
            break;

        }

    } while (opcion != 0);
	
}

int main(){

   menu();

}
