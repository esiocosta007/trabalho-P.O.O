#include <iostream>
using namespace std;

int main() {
    int numeros[5];

    for (int i = 0; i < 5; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    cout << "\nValores digitados:\n";
    for (int i = 0; i < 5; i++) {
        cout << numeros[i] << " ";
    }
}