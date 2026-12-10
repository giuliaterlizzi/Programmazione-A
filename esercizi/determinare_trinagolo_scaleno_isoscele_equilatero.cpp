/*data in input la lunghezza dei tre lati di un triangolo, 
si determini se il triangolo è equilatero, isoscele o scaleno*/

#include <iostream>
using namespace std;

int main() {

    int lato1,lato2,lato3;
    cout << "Inserisci 3 lati" << endl;
    cin >> lato1 >> lato2 >> lato3;

    if (lato1 == lato2 && lato1 == lato3 && lato2 == lato3){
        cout << "Il triangolo e' equilatero" << endl;
    }else if(lato1 == lato2 || lato1 == lato3 || lato2 ==lato3){
        cout <<"Il triangolo e' isoscele" << endl;
    }else{
        cout << "Il triangolo e' scaleno" << endl;
    }


    return 0;
}