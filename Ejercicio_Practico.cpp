#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string nombreArchivo = "log_rendimiento.txt";
    ifstream archivo(nombreArchivo);
    
    double carga, suma = 0.0;
    int contador = 0;

    // Verificar si el archivo se abrió correctamente
    if (!archivo.is_open()) {
        cerr << "Error: No se pudo abrir el archivo " << nombreArchivo << endl;
        return 1;
    }

    // Leer cada valor double del archivo hasta el final
    while (archivo >> carga) {
        suma += carga;
        contador++;
    }

    archivo.close();

    // Calcular y mostrar el promedio
    if (contador > 0) {
        double promedio = suma / contador;
        cout << "--- Reporte de Rendimiento ---" << endl;
        cout << "Procesos analizados: " << contador << endl;
        cout << "Carga promedio: " << promedio << endl;
    } else {
        cout << "El archivo está vacío o no contiene datos válidos." << endl;
    }

    return 0;
}