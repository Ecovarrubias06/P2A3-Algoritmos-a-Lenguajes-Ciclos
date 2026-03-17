//Eduardo Covarrubias Martinez
//ID:00605127
//Tecnologias de la informacion y negocios digitales

#include <iostream>
using namespace std;

int main() {

    float salario, bono, totalBonos = 0;
    int anios;
    int r1 = 0, r2 = 0, r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0;
    int total = 0;
    char opcion;

    do {

        cout << "Salario del empleado: ";
        cin >> salario;

        cout << "Anios trabajando: ";
        cin >> anios;

        if (anios < 5) {
            bono = salario * 0.05;
            r1++;
        }
        else if (anios < 10) {
            bono = salario * 0.10;
            r2++;
        }
        else if (anios < 15) {
            bono = salario * 0.15;
            r3++;
        }
        else if (anios < 20) {
            bono = salario * 0.20;
            r4++;
        }
        else if (anios < 25) {
            bono = salario * 0.25;
            r5++;
        }
        else if (anios < 30) {
            bono = salario * 0.35;
            r6++;
        }
        else {
            bono = salario * 0.50;
            r7++;
        }

        cout << "Bonificacion: " << bono << endl;

        totalBonos = totalBonos + bono;
        total++;

        cout << "Otro empleado? (s/n): ";
        cin >> opcion;

    } while (opcion == 's');

    cout << "\nTotal empleados: " << total << endl;

    cout << "Menos de 5 anios: " << r1 << " -> " << (r1 * 100.0) / total << "%" << endl;
    cout << "5 a 9 anios: " << r2 << " -> " << (r2 * 100.0) / total << "%" << endl;
    cout << "10 a 14 anios: " << r3 << " -> " << (r3 * 100.0) / total << "%" << endl;
    cout << "15 a 19 anios: " << r4 << " -> " << (r4 * 100.0) / total << "%" << endl;
    cout << "20 a 24 anios: " << r5 << " -> " << (r5 * 100.0) / total << "%" << endl;
    cout << "25 a 29 anios: " << r6 << " -> " << (r6 * 100.0) / total << "%" << endl;
    cout << "30 o mas: " << r7 << " -> " << (r7 * 100.0) / total << "%" << endl;

    cout << "Total pagado en bonos: " << totalBonos << endl;

}