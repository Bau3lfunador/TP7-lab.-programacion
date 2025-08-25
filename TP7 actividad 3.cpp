#include <iostream>
using namespace std;

class Cuadrado {
private:
    int lado;
public:
    void inicializar();
    void perimetro();
    void superficie();
};

void Cuadrado::inicializar() {
    cout << "Ingrese el valor del lado: ";
    cin >> lado;
}

void Cuadrado::perimetro() {
    cout << "Perímetro: " << lado * 4 << "\n";
}

void Cuadrado::superficie() {
    cout << "Superficie: " << lado * lado << "\n";
}

int main() {
    Cuadrado c1;
    c1.inicializar();
    c1.perimetro();
    c1.superficie();
    return 0;
}