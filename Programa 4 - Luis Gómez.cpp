#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int usuario, cpu, puntosU = 0, puntosCPU = 0;
    char yn;
    srand(time(NULL));

    cout << "Bienvenido a: ¡Piedra, Papel, Tijera, Lagarto o Spock!" << endl;

do {

    cout << "¿Quieres ver las reglas del juego? (y/n)" << endl;

    cin >> yn;

    if (yn == 'y' || yn == 'Y') {

cout << "==========================================" << endl;
cout << "   REGLAS DEL JUEGO                       " << endl;
cout << "==========================================" << endl;
cout << "1. Tijera decapita Lagarto." << endl;
cout << "2. Lagarto envenena Spock." << endl;
cout << "3. Spock rompe tijera." << endl;
cout << "4. Tijera corta papel." << endl;
cout << "5. Papel tapa piedra." << endl;
cout << "6. Piedra aplasta lagarto." << endl;
cout << "7. Lagarto devora papel." << endl;
cout << "8. Papel refuta Spock." << endl;
cout << "9. Spock vaporiza piedra." << endl;
cout << "10. Piedra aplasta tijera." << endl;
cout << "==========================================" << endl;}

else if (yn == 'n' || yn == 'N') {
        cout << "Saltando reglas..." << endl;
    }

else {

    cout << "Entrada Inválida: Ingrese 'y' para 'si', y 'n' para 'no'." << endl;}

}
while (yn != 'y' && yn != 'Y' && yn != 'n' && yn != 'N');


    for (int r = 1; r <= 5; r++) {
        cout << "\nRonda " << r << " - ¿Qué vas a elegir? - 1) Piedra, 2) Papel, 3) Tijera, 4) Lagarto, 5) Spock: " << endl;
        cin >> usuario;
        cpu = rand() % 5 + 1;

        if (usuario == cpu) {
            cout << "Empate!" << endl;
        }
        else {
            switch (usuario) {
                case 1: (cpu == 3 || cpu == 4) ? puntosU++ : puntosCPU++; break;
                case 2: (cpu == 1 || cpu == 5) ? puntosU++ : puntosCPU++; break;
                case 3: (cpu == 2 || cpu == 4) ? puntosU++ : puntosCPU++; break;
                case 4: (cpu == 5 || cpu == 2) ? puntosU++ : puntosCPU++; break;
                case 5: (cpu == 3 || cpu == 1) ? puntosU++ : puntosCPU++; break;
                default: cout << "¡Esa opción no existe! Pierdes el turno." << endl;
            }
        }
        cout << "Marcador: Tú " << puntosU << " - CPU " << puntosCPU << endl;
    }
    return 0;
}

