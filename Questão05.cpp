#include <iostream>
using namespace std;

int main() {
    int numeros[5];
    int soma = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> numeros[i];
        soma += numeros[i];
    }

    float media = soma / 5.0;

    cout << "\nSoma = " << soma;
    cout << "\nMedia = " << media;
}