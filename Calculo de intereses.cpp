#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double capitalInicial = 0.0;
    double tasaInteresAnual = 0.0; // En porcentaje, ej. 5 para 5%
    int anios = 0;

    cout << "=== CALCULO DE INTERES COMPUESTO ANUAL ===\n";
    cout << "Ingrese el capital inicial: ";
    while (!(cin >> capitalInicial) || capitalInicial < 0) {
        cout << "Entrada invalida. Ingrese un capital mayor o igual a 0: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    cout << "Ingrese la tasa de interes anual (%): ";
    while (!(cin >> tasaInteresAnual)) {
        cout << "Entrada invalida. Ingrese un valor numerico: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    cout << "Ingrese el numero de anos: ";
    while (!(cin >> anios) || anios < 0) {
        cout << "Entrada invalida. Ingrese un entero mayor o igual a 0: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    double montoFinal = capitalInicial;
    double factor = 1.0 + (tasaInteresAnual / 100.0);

    cout << fixed << setprecision(2);
    for (int anio = 1; anio <= anios; ++anio) {
        montoFinal *= factor;
        cout << "Ano " << anio << " -> Monto acumulado: " << montoFinal << endl;
    }

    cout << "\nMonto total acumulado despues de " << anios << " anos: " << montoFinal << endl;
    cout << "Interes total generado: " << (montoFinal - capitalInicial) << endl;

    return 0;
}