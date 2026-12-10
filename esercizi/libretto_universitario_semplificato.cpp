/*Chiedere all'utente quanti esami ha sostenuto. 
Dichiarare due array paralleli:
    - codice[] -> interi con il codice dell'esame (es. 101, 205,333...
    - voti[] -> interi con il voto corrispondente
Riempire entrambi gli array leggendo i dati da tastiera.
Calcolare la media dei voti e il numero di esami con voto >= 18 (cioè superati).
Stampare: elenco degli esami con il rispettivo voto, media, numero di esami superati.)*/

#include <iostream>
using namespace std;

int main(){

    int n;
    cout << "Quanti esami hai sostenuto?" << endl;
    cin >> n;

    int voti[100];
    int codice[100];
    
    for(int i = 0; i < n; i++){
        cout << "Inserisci il codice dell'esame" << endl;
        cin >> codice[i];

        cout << "Inserisci il voto" << endl;
        cin >> voti[i];
    }
    for(int i = 0; i < n; i++){

        cout << "Il codice dell'esame e': " << " " << codice[i] << " " << endl;
        cout << "Il voto dell'esame e':" << " " << voti[i] << " " << endl;

    }

    float somma = 0; //accumulo i voti
    int superati = 0; // conta gli esami con voto >= 18

    for (int i = 0; i < n; i++){

        somma = somma + voti[i];

        if (voti[i] >= 18){
        superati++;
        }
    }
    float media = somma /n;

    cout << "La media dei tuoi voti e' di:" << " " << media <<endl;
    cout << " Il numero di esami passati e' di:" << " " << superati << endl;



    return 0;
}