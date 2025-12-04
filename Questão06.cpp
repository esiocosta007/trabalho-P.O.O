#include <iostream>
using namespace std;

int main() {
    int v[8];

    for (int i = 0; i < 8; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> v[i];
    }

    int maior = v[0], posmaior = 0;
    int menor = v[0], posmenor = 0;

    for (int i = 1; i < 8; i++) {
        if (v[i] > maior) {
            maior = v[i];
            posmaior = i;
        }
        if (v[i] < menor) {
            menor = v[i];
            posmenor = i;
        }
    }

    cout << "\nMaior valor: " << maior << " na posicao " << posmaior << endl;
    cout << "Menor valor: " << menor << " na posicao " << posmenor << endl;
}