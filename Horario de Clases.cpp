#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct DiaHorario {
    string dia;
    vector<string> materias;
};

int main() {
    vector<DiaHorario> horario = {
        {"Lunes",     {"08:00 - 10:00: Programacion I", "10:15 - 12:15: Matematica II"}},
        {"Martes",    {"08:00 - 10:00: Calculo I", "10:15 - 12:00: Ingles II"}},
        {"Miercoles", {"08:00 - 10:00: Programacion I", "10:15 - 12:15: Estadistica I"}},
        {"Jueves",    {"09:00 - 11:00: Electronica Digital", "11:15 - 13:00: Administracion"}},
        {"Viernes",   {"08:00 - 10:00: Laboratorio de Programacion"}}
    };

    cout << "========================================\n";
    cout << "       HORARIO SEMANAL DE CLASES        \n";
    cout << "========================================\n\n";

    for (size_t i = 0; i < horario.size(); ++i) {
        cout << "[" << horario[i].dia << "]\n";
        if (horario[i].materias.empty()) {
            cout << "  - Sin clases programadas\n";
        } else {
            for (size_t j = 0; j < horario[i].materias.size(); ++j) {
                cout << "  * " << horario[i].materias[j] << "\n";
            }
        }
        cout << "\n";
    }

    return 0;
}