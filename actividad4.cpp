#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string palabra;
    cout << "Ingrese identificador o palabra reservada: ";
    cin >> palabra;

    // FASE 1: Validar que cumpla la regla de identificador (AFD)
    if (!isalpha(palabra[0])) {
        cout << "Token invalido" << endl;
        return 0;
    }

    for (int i = 1; i < palabra.length(); i++) {
        if (!isalnum(palabra[i])) {
            cout << "Token invalido" << endl;
            return 0;
        }
    }

    // FASE 2: Clasificar (Palabra Reservada vs Identificador)
    if (palabra == "while") {
        cout << "Palabra reservada: while" << endl;
    } 
    else if (palabra == "if") {
        cout << "Palabra reservada: if" << endl;
    } 
    else if (palabra == "else") {
        cout << "Palabra reservada: else" << endl;
    } 
    else if (palabra == "for") {
        cout << "Palabra reservada: for" << endl;
    } 
    else {
        cout << "Identificador valido" << endl;
    }

    return 0;
}