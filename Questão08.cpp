#include <iostream>
#include <string>
using namespace std;

int main() {
    string nomes[6];
    string busca;
    bool encontrado = false;

    for (int i = 0; i < 6; i++) {
        cout << "Digite o nome " << i + 1 << ": ";
        cin >> nomes[i];
    }

    cout << "\nDigite um nome para buscar: ";
    cin >> busca;

    for (int i = 0; i < 6; i++) {
        if (nomes[i] == busca) {
            encontrado = true;
            break;
        }
    }

    if (encontrado)
        cout << "O nome existe no vetor!";
    else
        cout << "O nome não existe no vetor!";
}