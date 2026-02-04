#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // 10 semillas de datos de 100000 a 1000000 con incremento de 100000
    int semillas[] = {100000, 200000, 300000, 400000, 500000, 600000, 700000, 800000, 900000, 1000000};
    
    cout << "========================================" << endl;
    cout << "   GENERADOR DE SEMILLAS EN CSV        " << endl;
    cout << "========================================" << endl << endl;
    
    for (int i = 0; i < 10; i++) {
        int n = semillas[i];
        string filename = "data/semilla_" + to_string(n) + ".csv";
        
        ofstream archivo(filename);
        if (!archivo.is_open()) {
            cerr << "Error al crear archivo: " << filename << endl;
            continue;
        }
        
        // Escribir encabezado
        archivo << "valor" << endl;
        
        // Generar datos consistentes con una semilla fija
        for (int j = 0; j < n; j++) {
            int valor = (j * 123 + 456) % 999999;
            archivo << valor << endl;
        }
        
        archivo.close();
        cout << "Semilla " << (i + 1) << ": " << filename << " (" << n << " elementos) ... CREADA" << endl;
    }
    
    cout << endl << "========================================" << endl;
    cout << "   TODAS LAS SEMILLAS CREADAS          " << endl;
    cout << "========================================" << endl;

    return 0;
}
