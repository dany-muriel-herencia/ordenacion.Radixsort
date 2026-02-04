#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <iomanip>
#include <chrono>
#include "../radixSort.h"
using namespace std;

bool cargarDatos(string filename, vector<int>& arr) {
    ifstream archivo(filename);
    if (!archivo.is_open()) {
        cerr << "Error: No se pudo abrir " << filename << endl;
        return false;
    }
    
    string linea;
    getline(archivo, linea); 
    
    int valor;
    while (archivo >> valor) {
        arr.push_back(valor);
    }
    
    archivo.close();
    return true;
}

int main() {
    int semillas[] = {100000, 200000, 300000, 400000, 500000, 600000, 700000, 800000, 900000, 1000000};
    
    cout << "========================================" << endl;
    cout << "   RADIX SORT - ANALISIS DE SEMILLAS   " << endl;
    cout << "========================================" << endl << endl;
    
    cout << setw(8) << "Semilla" 
         << setw(12) << "Elementos" 
         << setw(15) << "Tiempo (ms)" 
         << setw(20) << "Tiempo (microseg)"
         << endl;
    cout << "===================================================" << endl;
    
    for (int i = 0; i < 10; i++) {
        int n = semillas[i];
        string filename = "../data/semilla_" + to_string(n) + ".csv";
        vector<int> arr;
        
        
        if (!cargarDatos(filename, arr)) {
            continue;
        }
        
        auto inicio = chrono::high_resolution_clock::now();
        
        
        radixSort(arr);
        
        auto fin = chrono::high_resolution_clock::now();
        
        auto duracion_ms = chrono::duration_cast<chrono::milliseconds>(fin - inicio).count();
        auto duracion_us = chrono::duration_cast<chrono::microseconds>(fin - inicio).count();
        
        cout << setw(8) << (i + 1)
             << setw(12) << n
             << setw(15) << duracion_ms
             << setw(20) << duracion_us
             << endl;
    }
    
    cout << endl << "===================================================" << endl;
    cout << "   PROCESO COMPLETADO EXITOSAMENTE                " << endl;
    cout << "===================================================" << endl;

    return 0;
}
