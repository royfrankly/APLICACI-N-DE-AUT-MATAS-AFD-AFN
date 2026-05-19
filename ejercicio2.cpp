#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string cadena;
    int estado = 0;

    cout << "Ingrese expresion a evaluar: ";
    cin >> cadena;

    for (char c : cadena) {
        switch (estado) {
            case 0:
                if (c == '+' || c == '-')
                    estado = 1;
                else if (c == '*' || c == '/')
                    estado = 5;
                else if (isdigit(c))
                    estado = 2;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 1:
                if (isdigit(c))
                    estado = 2;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 2:
                if (isdigit(c))
                    estado = 2;
                else if (c == '.')
                    estado = 3;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 3:
                if (isdigit(c))
                    estado = 4;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 4:
                if (isdigit(c))
                    estado = 4;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 5:
                // El estado 5 (operadores * y /) no permite mas caracteres despues
                cout << "Simbolo invalido" << endl;
                return 0;
        }
    }

    // Clasificacion final en base al estado de aceptacion alcanzado
    if (estado == 1 && cadena.length() == 1) {
        cout << "Operador aritmetico" << endl;
    } 
    else if (estado == 5) {
        cout << "Operador aritmetico" << endl;
    } 
    else if (estado == 2) {
        cout << "Numero entero" << endl;
    } 
    else if (estado == 4) {
        cout << "Numero real" << endl;
    } 
    else {
        cout << "Cadena rechazada" << endl;
    }

    return 0;
}