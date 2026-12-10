/* Chiedi all'utente di inserire n numeri interi e memorizzali in un array.
Invertire l'ordine degli elementi nell'array, senza creare un array aggiuntivo.
Stampare il nuovo array invertito*/

#include <iostream>
using namespace std;

int main(){

    int n;
    cout << "Inserisci n numeri" << endl;
    cin >> n;

    int arr[100];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for(int i = 0; i < n / 2; i++) {
        int temp = arr[i]; // prendo il contenuto del primo elemento e lo metto dentro il contenitore "temp".
        arr[i] = arr[n - 1 - i]; // prendo l'ultimo elemento e lo metto al posto del primo.
        arr[n - 1 - i] = temp; //prendo quello che c'era in tmp e lo metto al posto dell'ultimo elemento.
    }
    for(int i = 0; i < n; i++){
        cout << arr[i]<< " ";
    }


    return 0;
}