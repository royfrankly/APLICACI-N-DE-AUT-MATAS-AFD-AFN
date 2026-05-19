#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string contrasena;
    int estado = 0;

    cout << "Ingrese contrasena: ";
    cin >> contrasena;

    for(char c: contrasena) {
        switch(estado) {
            case 0:
                if(isupper(c))
                    estado = 1;
                else if(isdigit(c))
                    estado = 2;
                else
                    estado = 0;
                break;

            case 1:
                if(isupper(c))
                    estado = 1;
                else if(isdigit(c))
                    estado = 3;
                else
                    estado = 1;
                break;

            case 2:
                if(isupper(c))
                    estado = 3;
                else if(isdigit(c))
                    estado = 2;
                else
                    estado = 2;
                break;

            case 3:
                // Se mantiene en estado 3 ya que los requisitos mínimos fueron cumplidos
                estado = 3;
                break;
        }
    }

    if(estado == 3 && contrasena.length() >= 8)
        cout << "Contrasena valida" << endl;
    else
        cout << "Contrasena invalida" << endl;

    return 0;
}