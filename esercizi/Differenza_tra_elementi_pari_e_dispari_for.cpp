/*Chiedi all'utente di inserire n numeri interi e memorizzali in un array.
  Calcolare separateamente la somma degli elementi pari e la somma degli elementi dispari.
  Stampare la differenza tra queste due somme.*/



#include <iostream>
using namespace std;

int main(){

    // 1. Chiedo all'utente quanti numeri vuole inserire e salvo il valore in n

    int n;
    
    cout << "Quanti numeri vuoi inserire?" << endl;
    cin >> n;

    // 2. Dichiaro l'array di dimensione n (ora che n ha un valore)
    int numeri[n];

    // 3. Primo ciclo for: riempio l'array leggendo i numeri uno alla volta
    for(int i = 0; i < n; i++ ){

        cout << "Inserisci un numero:" << endl;
        
        cin >> numeri[i];

    }

    // 4. Preparo i due accumulatori partendo da 0
    int somma_pari = 0;
    int somma_dispari = 0;


    // 5. Secondo ciclo for: scorro l'array per dividere e sommare pari e dispari
    for(int i = 0; i < n; i++){

        // Controllo se l'elemento corrente è pari (resto della divisione per 2 uguale a 0)
        if ( numeri[i] % 2 == 0){
            
            somma_pari = somma_pari + numeri[i];// Aggiungo ai pari
        }else{
            somma_dispari = somma_dispari + numeri[i];// Altrimenti aggiungo ai dispari
        }
        
    }


    // 6. Fuori dal ciclo: calcolo la differenza tra le due somme e la stampo
    int differenza = somma_pari - somma_dispari;
    cout << "La differenza tra le due somma e' di:" << " " << differenza;

    
    return 0;
}