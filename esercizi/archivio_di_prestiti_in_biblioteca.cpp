/* Chiedere all'utente quanti libri si vogliono inserire.
Dichiarare due array paralleli:
    - id[] -> numero identificativo del libro.
    - anno[] -> anno di pubblicazione (es. 1987, 2001,...)
Riempire entrambi gli array leggendo i dati da tastiera.
Chiedere un anno x e stampare tutti i libri con anno > x, nella forma ID - ANNO.
Trovare il libro più vecchio (anno minore) e stamparne Id e anno.*/

#include <iostream>
using namespace std;

int main(){

    cout << "Quanti libri si vogliono inserire?" << endl;
    int n;
    cin >> n;

    int id[100];
    int anno[100];

    for (int i = 0; i < n; i++){
        cout << " Inserisci l'ID del libro:";
        cin >> id[i];

        cout << "Inserisci l'anno del libro:";
        cin >> anno[i]; 
    }

    int x; 
    cout << "Inserisci un anno X per visualizzare i libri pubblicati:" << endl;
    cin >> x;

    for(int i = 0; i < n; i++){
    if (anno[i] > x){
        cout << "ID:" << id[i] << " " << "ANNO:" << anno[i] << endl;
    }
}


 int posMin = 0; // posizione del libro più vecchio

 for(int i = 1; i < n; i++){
    if(anno[i] < anno[posMin]){
        posMin = i;

    }
 }
 cout << id[posMin] <<" " << anno[posMin] << endl;




    return 0;
}