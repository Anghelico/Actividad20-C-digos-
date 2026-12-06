#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double costoPasaje = 0.0;
    double gastoTotal = 0.0;
    const int DIAS_MES = 30;
    const int VIAJES_POR_DIA = 2; // Ida y vuelta

    cout << "=== CALCULO DE GASTO MENSUAL EN TRANSPORTE ===\n";
    cout << "Ingrese el costo del pasaje: ";
    while (!(cin >> costoPasaje) || costoPasaje < 0) {
        cout << "Entrada invalida. Ingrese un monto mayor o igual a 0: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    double gastoDiario = costoPasaje * VIAJES_POR_DIA;

    for (int dia = 1; dia <= DIAS_MES; ++dia) {
        gastoTotal += gastoDiario;
    }

    cout << fixed << setprecision(2);
    cout << "\nGasto diario (ida y vuelta): " << gastoDiario << endl;
    cout << "Gasto total en " << DIAS_MES << " dias: " << gastoTotal << endl;

    return 0;
}