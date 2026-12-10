/*Chiedi all'utente di inserire n numeri in un primo array e m numeri in un secondo array.
Trovare gli elementi comuni (intersezione) tra i due arraye salvarli in un nuovo array (senza duplicati).
Stampare l'array risultante.*/

#include <iostream>
using namespace std;

int main(){

    int n;
    cout <<"Inserisci la dimensione del primo array" << endl;
    cin >> n;

    int a[100];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int m;
    cout << "Inserisci la dimensione del secondo array" << endl;
    cin >> m;

    int b[100];
    for (int j = 0; j < m; j++){
        cin >> b[j];
    }

    

    int c[200];
    int k = 0; // contatore che contiene solo i numeri presenti sia in a che in b senza duplicati.


    for (int i = 0; i < n; i++){
        //verifico se a[i] è presente in b.
        bool inB = false;
        for(int j = 0; j < m; j++){
            if (b[j] == a[i]){
                inB = true;
            }
        }

        // a[i] verifico se è già stato inserito nell'array c.
        bool giaInC = false;
        for(int z = 0; z < k; z++){
            if (a[i] == c[z]){
                giaInC = true;
            }

        }

        //se è in b e non è ancora in c, lo aggiungo
        if(inB && !giaInC){
            c[k] = a[i];
            k++;
        }

    }

    //stampo il risultato

    for(int i = 0; i < k; i++){
        cout<< c[i] << " ";
    }




    return 0;
}