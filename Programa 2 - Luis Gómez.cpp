#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main () {

int saldo = 100, apuesta, dado, valordado, ValorRandomDado;
char continuar = 'y';
srand (time(NULL));

cout << "¡Bienvenido al dado trucado!" << endl;

do {

cout << "¿Cuánto vas a apostar? Saldo disponible: " << saldo << endl;

cin >> apuesta;

if (cin.fail()) {
    cout << "Entrada Inválida. Ingrese un número entero." << endl;
    cin.clear();
    cin.ignore(1000, '\n');
    continue;
}

if (apuesta > saldo) {

    cout << "El monto elegido es mayor al saldo disponible. Ingrese un monto disponible." << endl;
    continue;
}

else if (apuesta <= 0) {

    cout << "Error, no se puede apostar un número negativo o cero." << endl;
    continue;
}

cout << "Has apostado:" << apuesta << endl;

cout << "¿Cómo crees que saldrá el dado?" << endl;

cout << "1) Impar. 2)Par. 3)Dar número exacto." << endl;

cin >> dado;

if (cin.fail() || dado > 3) {
    cout << "Entrada Inválida. Ingrese un número de la lista." << endl;
    cin.clear();
    cin.ignore(1000, '\n');
    continue; }

ValorRandomDado = rand() %6 + 1;

if (dado == 1) {

    if (ValorRandomDado % 2 != 0) {

        cout << "¡Ganaste! Es impar." << endl;
            saldo += apuesta;}

        else {

        cout << "Perdiste. Era par." << endl;
            saldo -= apuesta;
            }
        }

if (dado == 2) {

            if (ValorRandomDado % 2 == 0) {
                cout << "¡Ganaste! Es par." << endl;
                saldo += apuesta;
                }

            else {
                cout << "Perdiste. Era impar." << endl;
                saldo -= apuesta;
            }
}
if (dado == 3) {

    cout << "Elige un número del 1 al 6." << endl;

    cin >> valordado;

    if (valordado == ValorRandomDado) {

        cout << "¡Ganaste! Salió tu número." << endl;

        saldo += apuesta*5;
    }

    else {

    cout << "Perdiste. Salió " << ValorRandomDado << endl;

         saldo -= apuesta;
    }
    }

    cout << "Saldo Actual: " << saldo << endl;

if (saldo > 0) {
            cout << "¿Quieres seguir jugando? (y/n): ";
            cin >> continuar;
        }
        else {
            cout << "Te has quedado sin saldo. ¡Fin del juego!" << endl;
            break;
        }

}
while (continuar == 'y' || continuar == 'Y');
}
