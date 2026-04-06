#include <iostream>
using namespace std;
int main () {

int dig1 = 2, dig2 = 7, dig3 = 3;
int num1, num2, num3;

cout << "Abriendo la caja fuerte..." << endl;

while (true) {

    cout << "Para abrir la caja fuerte, ingrese los tres dígitos de la clave: " << endl;

    cin >> num1 >> num2 >> num3;

        if (dig1 == num1) cout << "Digito 1: Correcto" << endl;
        else if (dig1 > num1) cout << "Digito 1: Muy bajo" << endl;
        else cout << "Digito 1: Muy alto" << endl;

        if (dig2 == num2) cout << "Digito 2: Correcto" << endl;
        else if (dig2 > num2) cout << "Digito 2: Muy bajo" << endl;
        else cout << "Digito 2: Muy alto" << endl;

        if (dig3 == num3) cout << "Digito 3: Correcto" << endl;
        else if (dig3 > num3) cout << "Digito 3: Muy bajo" << endl;
        else cout << "Digito 3: Muy alto" << endl;

        if (dig1 == num1 && dig2 == num2 && dig3 == num3)
        {
            cout << "¡Caja abierta!" << endl;
            break;
        }
    cout << "Intentalo de nuevo." << endl;
    }
    return 0;

}
