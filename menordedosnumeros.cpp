#include <iostream>
using namespace std;

int main(void){
    int a, b;
    cout << "DESPLEGAR EL MENOR DE DOS ENTEROS" << endl << endl;

    cout << "Digite dos enteros: ";
    cin >> a >> b;

    if(a < b)
       cout << "El menor es: " << a << endl;
    else
       cout << "El menor es: " << b << endl;

    return 0;
}
