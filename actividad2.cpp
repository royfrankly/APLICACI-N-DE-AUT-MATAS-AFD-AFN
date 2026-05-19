#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string correo;
    int estado = 0;

    cout << "Ingrese correo electronico: ";
    cin >> correo;

    for (char c : correo) {
        switch (estado) {
            case 0:
                if (isalnum(c))
                    estado = 1;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 1:
                if (isalnum(c))
                    estado = 1;
                else if (c == '@')
                    estado = 2;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 2:
                if (isalnum(c))
                    estado = 3;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 3:
                if (isalnum(c))
                    estado = 3;
                else if (c == '.')
                    estado = 4;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 4:
                if (isalpha(c))
                    estado = 5;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;

            case 5:
                if (isalpha(c))
                    estado = 5;
                else {
                    cout << "Simbolo invalido" << endl;
                    return 0;
                }
                break;
        }
    }

    if (estado == 5)
        cout << "Correo aceptado" << endl;
    else
        cout << "Correo rechazado" << endl;

    return 0;
}