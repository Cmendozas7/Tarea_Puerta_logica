//
// Created by mcarl on 15/03/2026.
//
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {

    string nombre;
    int edad;
    double promedio;
    int club;

    cout << "===== SISTEMA DE ACCESO =====" << endl;

    cout << "Ingrese su nombre completo: ";
    getline(cin, nombre);

    cout << "Ingrese su edad: ";
    cin >> edad;

    cout << "Ingrese su promedio academico: ";
    cin >> promedio;

    cout << "Pertenece al club de programacion? (1 = Si, 0 = No): ";
    cin >> club;

    cout << fixed << setprecision(2);

    // Regla secreta
    if(nombre == "David Alvarez"){
        cout << "\nAcceso especial concedido." << endl;
    }
    else if((edad >= 18 && promedio >= 85) ||
            (club == 1 && promedio >= 75) ||
            (promedio >= 95)){

        cout << "\nBienvenido " << nombre << "." << endl;
        cout << "Acceso autorizado." << endl;
            }
    else{
        cout << "\nAcceso denegado." << endl;
    }

    return 0;
}