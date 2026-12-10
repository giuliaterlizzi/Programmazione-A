/*stampare il valore assoluto di un numero con operatore ternario*/

#include <iostream>
using namespace std;

int main() {

    int numero;
    cout << "Inserisci un numero" << endl;
    cin >> numero;

    int valore = (numero >= 0) ? numero : numero * (-1);

    cout << "Il valore assoluto del numero e':" << " " << valore << endl;

    return 0;
}