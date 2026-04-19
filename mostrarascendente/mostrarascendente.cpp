#include <iostream>

using namespace std;

int main(void){
    int a,b, c, aux;

    cout << "MOSTRAR TRES ENTEROS DE FORMA ASCENDENTE" << endl << endl;

    cout << "Digite tres enteris: ";
    cin >> a >> b >> c;

    if(b < a){
        aux = a;
        b = a;
        b = aux;
    }
    if(c < b){
        aux = b;
        b = c;
        c = aux;
    }
    if(b < a){
        aux = a;
        b = a;
        b = aux;
    }

    cout << a << "  " << b << "  " << c << endl;
    
    cout << endl;
    return 0;
}


