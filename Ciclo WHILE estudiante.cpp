//Eduardo Covarrubias Martinez
//ID:00605127
//Tecnologias de la informacion y negocios digitales

#include <iostream>
using namespace std;

int main() {

    string nombre, mejorEst;
    float n1, n2, n3, def;
    float promEst, promGrupo = 0;
    float mejorProm = 0;

    int materias;
    int totalEst = 0;

    cout << "Cuantos estudiantes hay: ";
    cin >> totalEst;

    int i = 1;

    while (i <= totalEst) {

        cout << "\nNombre del estudiante: ";
        cin >> nombre;

        cout << "Cuantas materias cursa: ";
        cin >> materias;

        promEst = 0;

        int j = 1;

        while (j <= materias) {

            cout << "Nota 1: ";
            cin >> n1;
            cout << "Nota 2: ";
            cin >> n2;
            cout << "Nota 3: ";
            cin >> n3;

            def = n1 * 0.30 + n2 * 0.30 + n3 * 0.40;

            cout << "Definitiva: " << def << endl;

            promEst = promEst + def;

            j++;
        }

        promEst = promEst / materias;

        cout << "Promedio del estudiante: " << promEst << endl;

        promGrupo = promGrupo + promEst;

        if (promEst > mejorProm) {
            mejorProm = promEst;
            mejorEst = nombre;
        }

        i++;
    }

    promGrupo = promGrupo / totalEst;

    cout << "\nPromedio del grupo: " << promGrupo << endl;
    cout << "Mejor estudiante: " << mejorEst << " con " << mejorProm << endl;

}