#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <limits>


using namespace std;

#include "funcionJuego.h"
#include "funcionesCreadas.h"
#include "funcionesCombinaciones.h"
#include "pantallaEntreRondas.h"
#include "funcionSimulacion.h"

int main()
{
    srand(time(NULL));

    string nombres[2];
    int puntos[2] = {0, 0};
    int max_puntos_2P = 0;
    string nombre_max_2P = "Nadie";

    string nombre1P;
    int puntos1P = 0;
    int max_puntos_1P = 0;
    string nombre_max_1P = "Nadie";

    int opc;
    while(true){
        system("cls");
        cout<<"--- Menu principal ---"<<endl;
        cout<<"*** 1. Jugar 2 jugadores ***"<<endl;
        cout<<"*** 2. Jugar 1 jugador ***"<<endl;
        cout<<"*** 3. Ver puntaje maximo (2 jugadores) ***"<<endl;
        cout<<"*** 4. Ver puntaje maximo (1 jugador) ***"<<endl;
        cout<<"*** 5. Juego simulado ***"<<endl;
        cout<<"*** 0. Salir del programa ***"<<endl;
        cout<<"-------------------------"<<endl;
        cout<<"Seleccionar una opcion: ";
        cin>>opc;

        system("cls");

        switch(opc){
            case 1:
                cout<<"--- JUEGO NUEVO (2 JUGADORES) ---"<<endl;
                puntos[0] = 0;
                puntos[1] = 0;
                jugar2p(nombres, puntos);

                if (puntos[0] > max_puntos_2P) {
                    max_puntos_2P = puntos[0];
                    nombre_max_2P = nombres[0];
                }
                if (puntos[1] > max_puntos_2P) {
                    max_puntos_2P = puntos[1];
                    nombre_max_2P = nombres[1];
                }
                cout<<"Puntos J1: "<<puntos[0]<<" Puntos J2: "<<puntos[1]<<endl;
                system("pause");
                break;

            case 2:
                cout<<"--- JUEGO NUEVO (1 JUGADOR) ---"<<endl;
                puntos1P = 0;
                jugar1p(nombre1P, puntos1P);

                if (puntos1P > max_puntos_1P) {
                    max_puntos_1P = puntos1P;
                    nombre_max_1P = nombre1P;
                }
                system("pause");
                break;

            case 3:
                cout<<"--- PUNTAJE MAXIMO (2 JUGADORES) ---"<<endl;
                cout<<"Jugador: "<<nombre_max_2P<<endl;
                cout<<"Puntaje: "<<max_puntos_2P<<endl;
                system("pause");
                break;

            case 4:
                cout<<"--- PUNTAJE MAXIMO (1 JUGADOR) ---"<<endl;
                cout<<"Jugador: "<<nombre_max_1P<<endl;
                cout<<"Puntaje: "<<max_puntos_1P<<endl;
                system("pause");
                break;

            case 5:
                cout<<"Juego simulado"<<endl;
                puntos1P = 0;
                simulacion1p(nombre1P, puntos1P);

                if (puntos1P > max_puntos_1P) {
                    max_puntos_1P = puntos1P;
                    nombre_max_1P = nombre1P;
                }
                system("pause");
                break;
            case 0:
                cout<<"Gracias por jugar"<<endl;
                return 0;

            default:
                cout<<"Opcion invalida. Intente de nuevo."<<endl;
                system("pause");
                break;
        }
    }
    return 0;
}
