/* dato in input il numero di bottiglie di vino che si vuole acquistare, 
stampare il costo totale (prezzo unitario: 15€). Se le bottiglie di vino sono più di 50, applicare uno sconto del 18% */

#include <iostream>
using namespace std;

int main() {
    
    int bottiglie;
    cout << "Inserisci il numero di bottiglie che vuoi acquistare" << endl;
    cin >> bottiglie;
    const int unitario = 15;

    float costo_totale = bottiglie * unitario;
    cout << "Il costo totale e' di:" << " " << costo_totale << "€" <<  endl;

    
    if ( bottiglie > 50 ){
        float sconto = ((costo_totale / 100) * 18);
        cout << "Lo sconto e' di:" << " " << sconto << "€" <<  endl;
        cout << "Il prezzo finale da pagare e' di:" << " " << costo_totale - sconto  << "€" << endl;  
    }    
    
    return 0;
}