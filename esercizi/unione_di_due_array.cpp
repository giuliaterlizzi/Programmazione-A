/*Chiedi all'utente di inserire n numeri in un primo array e m numeri in un secondo array.
Unire i due array in un unico array più grande, ma senza duplicati (cioè ogni elemento appare una sola volta nell'array finale).
Stampare l'array risultante*/

#include <iostream>
using namespace std;

int main(){

    int n;
    cout << "Inserisci numeri in un primo array"<<endl;
    cin >> n;

    int a[100];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int m;
    cout << "Inserisci numeri in un secondo array" << endl;
    cin >> m;

    int b[100];
    for(int j = 0; j < m; j++){
        cin >> b[j];
    }

    int c[200]; // array di unione degli array a e b.
    int k = 0; // mi dice quanti elementi ho messo nell'array di unione.

    for(int i = 0; i < n; i++){ // scorro l'array a.
        bool trovato = false; // promemoria, "per il momento l'elemento non l'ho visto"
        
        for (int z = 0; z < k; z++){ // punta gli elementi poggiati in c e controlla se ci sono copie
            if (c[z] == a[i]){ // se già è presente il numero 
                trovato = true; // lo segno 
            }
        }

        if( trovato == false){ // se non c'era
            c[k] = a[i]; // appoggio l'elemento nel primo posto libero
            k++; // aumento di 1 il conto degli elementi presenti

        }

    }

    for(int j = 0; j < m; j++){ // scorro l'array b.
        bool trovato = false; 
        for (int z = 0; z < k; z++){ 
            if (c[z] == b[j]){ 
                trovato = true; 
            }
        }

        if( trovato == false){ 
            c[k] = b[j]; 
            k++; 

        }

    }
    // stampa finale dell'array c
    for (int i = 0; i < k; i++){
        cout << c[i] << " ";
    }

   

    return 0;
}