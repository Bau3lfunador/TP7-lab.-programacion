#include <iostream>
using namespace std;

class Empleado {
private:
    char nombre[40];
    float sueldo;
public:
    void inicializar();
    void imprimir();
    void pagaImpuestos();
};

void Empleado::inicializar() {
    cout << "Ingrese nombre:";
    cin.ignore();
    cin.getline(nombre,40);
    cout << "Ingrese sueldo:";
    cin >> sueldo;
}

void Empleado::imprimir() {
    cout << "Nombre:" << nombre << "\n";
    cout << "Sueldo:" << sueldo << "\n";
}

void Empleado::pagaImpuestos() {
    if (sueldo > 3000)
        cout << "Debe pagar impuestos.\n";
    else
        cout << "No paga impuestos.\n";
}

int main() {
    Empleado e1;
    e1.inicializar();
    e1.imprimir();
    e1.pagaImpuestos();
    return 0;
}
