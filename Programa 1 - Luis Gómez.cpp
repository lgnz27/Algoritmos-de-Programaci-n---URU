#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main () {

int PokemonSecreto, intentos = 1, eleccion, respuesta;
char yn;
bool validar = false;
srand (time(NULL));

cout << "Bienvenido a: ¿Quién es ese Pokemón?" << endl;

do {

    cout << "¿Quieres ver las reglas del juego? (y/n)" << endl;

    cin >> yn;

    if (yn == 'y' || yn == 'Y') {
    cout << "El programa elegirá un número al azar correspondiente a la lista de pokemones. Los pokemones son:" << endl;
    cout << "1)Pikachu. 2)Charizard. 3)Mewtwo. 4)Diglett. 5)Eevee. " << endl;
    cout << "Tendrás que adivinar cuál es el pokemón en base a pistas. Tienes tres intentos." << endl;
    }

else if (yn == 'n' || yn == 'N') {
        cout << "Saltando reglas..." << endl;
    }

else {

    cout << "Entrada Inválida: Ingrese 'y' para 'si', y 'n' para 'no'." << endl;}

}
while (yn != 'y' && yn != 'Y' && yn != 'n' && yn != 'N');

do {

    cout << "¿Estás Preparado? (y/n)" << endl;
    cin >> yn;

    if (yn =='y' || yn == 'Y') {

    PokemonSecreto = rand() %5 + 1;


        cout << "¡Perfecto! Para empezar, elige un número del 1 al 5." << endl;

        while (intentos <= 3 && !validar) {

            cout << "Intento: " << intentos << endl;
            cin >> eleccion;

            if (eleccion == PokemonSecreto) {
                    cout << "¡Correcto! Has ganado." << endl;
                    validar = true;
                } else {

                    if (intentos < 3)
                        switch (PokemonSecreto){
                        case 1: cout << "El pokemón más conocido..." << endl; break;
                        case 2: cout << "Una evolución de Charmander..." << endl; break;
                        case 3: cout << "El primer pokemón legendario..." << endl; break;
                        case 4: cout << "Tipo tierra similar a una salchicha..." << endl; break;
                        case 5: cout << "El pokemón con más evoluciones..." << endl; break;
                        default: cout << "¡Esa opción no existe! Pierdes el turno." << endl; break;
                        }
                }
                intentos++;

        }
                break;
        }

        else if (yn == 'n' || yn == 'N') {
            return 0;
            }

        else {
            cout << "Entrada Invalida. Ingrese 'y' para si, y 'n' para no." << endl;
        }
}

while (yn != 'y' && yn != 'Y');

cout << "Fin del juego. ¡Gracias por jugar!" << endl;

return 0;

}
