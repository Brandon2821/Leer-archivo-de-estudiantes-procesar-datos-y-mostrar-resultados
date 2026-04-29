#include <iostream>
#include <fstream>

using namespace std;

int main() {

    ifstream archivo("estudiantes.txt");

    string nombre;
    int n1, n2, n3;

    float promedio;
    float suma = 0;

    int contador = 0;
    int aprobados = 0;

    if (!archivo.is_open()) {
        cout << "Error al abrir archivo";
        return 1;
    }

    while (archivo >> nombre >> n1 >> n2 >> n3) {

        promedio = (n1 + n2 + n3) / 3.0;

        cout << "Nombre: " << nombre << endl;
        cout << "Promedio: " << promedio << endl;

        if (promedio >= 7) {
            cout << "Estado: Aprobado\n";
            aprobados++;
        } else {
            cout << "Estado: Reprobado\n";
        }

        suma += promedio;
        contador++;

        cout << "------------------\n";
    }

    float promedioGeneral = suma / contador;

    cout << "\nPromedio general: "
         << promedioGeneral << endl;

    cout << "Total aprobados: "
         << aprobados << endl;

    archivo.close();

    return 0;
}
