#include <iostream>
using namespace std;

int main() {
    int v[10];
    int x, pos = -1;

    for (int i = 0; i < 10; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> v[i];
    }

    cout << "\nDigite o valor X a ser buscado: ";
    cin >> x;

    for (int i = 0; i < 10; i++) {
        if (v[i] == x) {
            pos = i;
            break;
        }
    }

    if (pos == -1)
        cout << "X NAO esta no vetor.";
    else
        cout << "X aparece pela primeira vez na posicao " << pos;
}