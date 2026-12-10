// stampare i primi 20 numeri pari in ordine decrescente con cilo for

#include <iostream>
using namespace std;

int main(){

    for(int i = 40; i >= 2; i--){
        
        if(i %2 == 0){
            cout<<i;
        }
    }



    return 0;
}