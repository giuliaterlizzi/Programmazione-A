/* Leggere da tastiera 3 caratteri e stampare i 3 caratteri cifrati utilizzando il cifrario di Cesare. Il programma deve 
funzionare correttamente per qualsiasi carattere alfabetico minuscolo dell'alfabeto latino(26 caratteri). 
Se uno dei caratteri non può essere convertito utilizzando il cifrario di Cesare (es.A,<,|), 
dovrà essere sostituito col carattere '*'. Attenzione ai caratteri x,y,z che dovranno avere come carattere a,b,c*/


#include <iostream>
using namespace std;

int main(){

   
    char car1, car2, car3;
    char new_car, new_car2,new_car3;
    char carattere;
    char carnuo;


    cout << "Inserire tre caratteri:"<<endl;
    cin >> car1 >>car2 >> car3;
    

    

    cout<<"Cifrario di Cesare:";
    
    if(car1 >= 33 && car1 <=96 || car1 >=123 && car1 <= 253 ){
        cout <<"*" << " ";
        
    }else if(car1 =='x'){
        cout <<'a'<< " ";
    }else if(car1 =='y'){
        cout <<'b'<< " ";
    }else if(car1 =='z'){
        cout <<'c'<< " ";
        
    }else{
        new_car = car1 + 3;
        cout<< new_car<<" ";
    }
    
    if (car2 >= 33 && car2 <=96 || car2 >=123 && car2 <= 253 ){
        cout <<"*" << " ";
        
    }else if(car2 =='x'){
        cout <<'a'<< " ";
    }else if(car2 =='y'){ 
        cout <<'b'<< " ";
    }else if(car2 =='z'){
        cout <<'c'<< " ";
        
    }else{
        new_car2 = car2 + 3;
        cout<< new_car2<<" ";
    }
    
    if (car3 >= 33 && car3 <=96 || car3 >=123 && car3 <= 253 ){
        cout <<"*" << " ";
        
    }else if(car3 =='x'){
        cout <<'a'<< " ";
    }else if(car3 =='y'){
        cout <<'b'<< " ";
    }else if(car3 =='z'){
        cout <<'c'<< " ";
        
    }else{
        new_car3 = car3 + 3;
        cout<< new_car3<<" ";
    }
   
    
    
    return 0;

}