#include <iostream>
using namespace std;

class Operaciones {
private:
    int valor1, valor2;
public:
    void inicializar();
    void suma();
    void resta();
    void multiplicacion();
    void division();
};

void Operaciones::inicializar() {
    cout << "Ingrese primer valor: ";
    cin >> valor1;
    cout << "Ingrese segundo valor: ";
    cin >> valor2;
}

void Operaciones::suma() {
    cout << "Suma: " << valor1 + valor2 << "\n";
}

void Operaciones::resta() {
    cout << "Resta: " << valor1 - valor2 << "\n";
}

void Operaciones::multiplicacion() {
    cout << "Multiplicación: " << valor1 * valor2 << "\n";
}

void Operaciones::division() {
    if (valor2 != 0)
        cout << "División: " << (float)valor1 / valor2 << "\n";
    else
        cout << "No se puede dividir por cero.\n";
}

int main() {
    Operaciones op;
    op.inicializar();
    op.suma();
    op.resta();
    op.multiplicacion();
    op.division();
    return 0;
}