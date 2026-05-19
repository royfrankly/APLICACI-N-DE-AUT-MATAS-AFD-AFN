#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string cadena;
    int estado = 0;

    cout << "Ingrese numero real: ";
    cin >> cadena;

    for(char c: cadena) {
        switch(estado) {
            case 0:
                if(c == '+' || c == '-')
                    estado = 1;
                else if(isdigit(c))
                    estado = 2;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 1:
                if(isdigit(c))
                    estado = 2;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 2:
                if(isdigit(c))
                    estado = 2;
                else if(c == '.')
                    estado = 3;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 3:
                if(isdigit(c))
                    estado = 4;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 4:
                if(isdigit(c))
                    estado = 4;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;
        }
    }

    if(estado == 4)
        cout << "Cadena aceptada" << endl;
    else
        cout << "Cadena rechazada" << endl;

    return 0;
}