/*dato in input il raggio di un cerchio (in cm), calcolare e stampare
 a video la sua circonferenza e la sua area*/

#include <iostream>
#include <cmath>
using namespace std;

int main() {

    float raggio;
    const float Pi = 3.14515;

    cout <<"Inserisci il raggio del cerchio"<<endl;
    cin >> raggio;

    float area = (pow(raggio,2)*Pi);
    float circonferenza = (2*raggio*Pi);

    cout << "L'area del cerchio e' di:" << " " << area << "cm" << endl;
    cout << "La circonferenza e' di:" << " " << circonferenza << "cm"<< "\n";

    return 0;
}