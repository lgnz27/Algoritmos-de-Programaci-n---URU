#include <iostream>
using namespace std;
int main () {

int n;

cout << "Cuántos números de Fibonacci quieres desplegar?: ";
cin >> n;

while (n <= 0) {

    if (cin.fail()) {
        cout << "Error. Ingrese un número entero." << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        continue;

}

        cout << "Error. Ingrese un numero mayor a 0: " << endl;
        cin >> n;
    }

    long long a = 0, b = 1, temp;
    cout << "Serie: ";
    for (int i = 0; i < n; i++) {
        if (a % 2 == 0) cout << "*" << a << "* ";
        else cout << a << " ";
        temp = a + b;
        a = b;
        b = temp;
    }
    return 0;

}
