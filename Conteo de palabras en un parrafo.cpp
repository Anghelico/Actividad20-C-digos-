#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string parrafo;

    cout << "=== CONTADOR DE PALABRAS EN UN PARRAFO ===\n";
    cout << "Escriba un parrafo y presione Enter:\n";
    getline(cin, parrafo);

    int contadorPalabras = 0;
    bool dentroDePalabra = false;

    for (size_t i = 0; i < parrafo.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(parrafo[i]);
        if (isspace(c)) {
            dentroDePalabra = false;
        } else if (!dentroDePalabra) {
            dentroDePalabra = true;
            ++contadorPalabras;
        }
    }

    cout << "\nTotal de palabras encontradas: " << contadorPalabras << endl;

    return 0;
}