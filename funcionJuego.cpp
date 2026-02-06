#include "funcionJuego.h"
#include "funcionesCreadas.h"
#include "funcionesCombinaciones.h"
#include "pantallaEntreRondas.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <algorithm>
// #include <limits>

using namespace std;

void jugar(string nombre[], int puntos[]) {
    int ronda = 1;
    int dados[6];
    int r, j;
    int maxPuntajeRonda;
    int puntajeLanzamiento;
    bool juegoTerminado = false;
    const int MAX_RONDAS = 5;

    cout << "Ingresar el nombre de jugador 1: ";
    cin >> ws;
    getline(cin, nombre[0]);

    cout << "Ingresar el nombre de jugador 2: ";
    cin >> ws;
    getline(cin, nombre[1]);

    while (juegoTerminado==false && ronda<=MAX_RONDAS) {
        cout<<"\n--- RONDA N "<<ronda<<" ---"<<endl;

        for (j = 0; j < 2 && !juegoTerminado; ++j) { //
            maxPuntajeRonda = 0;
            puntajeLanzamiento = 0;

            cout<<"\nTURNO DE " << nombre[j] << endl;
            cout<<"PUNTAJE TOTAL ACTUAL: "<<puntos[j]<<" PUNTOS"<< endl;

            for (r = 0;r < 3;++r){
                cout <<"LANZAMIENTO Nro "<<r+1<<endl;
                cargarAleatorio(dados, 6, 6);
                mostrarVector(dados, 6);

                ///verifica si es escalera
                if (esEscalera(dados)) {
                    cout<<"ESCALERA ¡HAS GANADO LA PARTIDA!"<<nombre[j]<<endl;
                    juegoTerminado = true; //
                    break; // Sale del bucle de lanzamientos
                }

                ///verifica si es un sexteto de 6
                if (todoSeis(dados)) {
                    puntos[j] = 0;
                    maxPuntajeRonda = 0;
                    cout<<"¡SEXTETO DE 6! Se te reseteará el puntaje total."<<endl;
                    continue;
                }

                ///verifica si es un sexteto, sin contar el 6
                int valor_sexteto_detectado;
                int puntos_por_sexteto = esSexteto(dados, valor_sexteto_detectado);
                if (puntos_por_sexteto > 0) {
                    puntajeLanzamiento = puntos_por_sexteto;
                    cout<<"¡SEXTETO DE "<<valor_sexteto_detectado <<"! Has conseguido "<<puntos_por_sexteto<<" puntos." << endl;
                }
                else {
                    puntajeLanzamiento = sumarVector(dados, 6);
                    cout<<"Suma de dados: "<<puntajeLanzamiento<<" puntos."<<endl;
                }

                // Actualizar el máximo puntaje de esta ronda
                if (puntajeLanzamiento > maxPuntajeRonda) {
                    maxPuntajeRonda = puntajeLanzamiento;
                }
                cout<<"Maximo de la ronda: "<<maxPuntajeRonda<<" puntos."<<endl;
                            // Verificar si el jugador alcanzó los 100 puntos
            if (puntos[j] >= 100) {
                cout<<"--------------------------------------------------"<<endl;
                cout<<"¡FELICITACIONES "<<nombre[j]<<"HAS ALCANZADO LOS 100 PUNTOS Y GANADO EL JUEGO"<<endl;
                cout<<"Puntaje final: "<< puntos[j]<<" puntos."<<endl;
                cout<<"Rondas jugadas: "<<ronda<<endl;
                cout<<"--------------------------------------------------"<<endl;
                juegoTerminado = true;
                system("pause");
                break; // Sale del bucle de jugadores (for j)
            }
                system("pause"); // Pausa después de cada lanzamiento

            } // Fin del bucle de lanzamientos
            system("cls");
            if (juegoTerminado) { // Si ganó por escalera en el último lanzamiento, salir del bucle de jugador
                break;
            }
             /// puntos total obtenidos por el jugador
            cout<<"--- FIN DEL TURNO DE "<<nombre[j]<<" ---"<<endl;
            cout<<"Máximo puntaje obtenido en esta ronda: "<<maxPuntajeRonda<<" puntos."<<endl;
            puntos[j] += maxPuntajeRonda;
            cout<<"Puntaje acumulado total de "<<nombre[j]<<": "<<puntos[j]<<" PUNTOS"<<endl;

            // Verificar si el jugador alcanzó los 100 puntos
            if (puntos[j] >= 100) {
                cout<<"--------------------------------------------------"<<endl;
                cout<<"¡FELICITACIONES "<<nombre[j]<<"! ¡HAS ALCANZADO LOS 100 PUNTOS Y GANADO EL JUEGO!"<<endl;
                cout<<"Puntaje final: "<< puntos[j]<<" puntos."<<endl;
                cout<<"Rondas jugadas: "<<ronda<<endl;
                cout<<"--------------------------------------------------"<<endl;
                juegoTerminado = true;
                system("pause");
                break; // Sale del bucle de jugadores (for j)
            }
            system("pause"); // Pausa después del turno de cada jugador
        } // Fin del for (j) - bucle de jugadores


        if (juegoTerminado) {
            break; // Sale del bucle while (ronda)
        }

        ronda++;

        if (!juegoTerminado && ronda <= MAX_RONDAS) {
             pantallaEntreRondas2p(nombre, puntos, ronda-1, 2); // Muestra la ronda que acaba de terminar
        }
    } /// Fin del while - bucle principal de rondas

    /// Si el juego no terminó por victoria temprana (100 puntos o escalera)
    if (!juegoTerminado) {
        cout << "\n--- FIN DEL JUEGO (por límite de rondas) ---" << endl;
        if (puntos[0] > puntos[1]) {
            cout<<"¡El ganador es "<<nombre[0]<<" con "<<puntos[0]<<" puntos!"<<endl;
        }
        else if (puntos[1] > puntos[0]) {
            cout<<"El ganador es "<<nombre[1]<<" con "<<puntos[1]<<" puntos"<<endl;
        }
        else {
            cout<<"Es un empate Ambos jugadores tienen"<<puntos[0]<<" puntos."<<endl;
            // Aquí podrías implementar la característica opcional de desempate por lanzamientos
        }

        system("pause");
    }
} // Fin de la función jugar


void jugar1p(std::string nombre, int& puntos) {
    int ronda=1;
    int dados[6];
    int i;
    int maxPuntajeRonda;
    int puntajeLanzamiento;
    bool juegoTerminado = false;
    const int MAX_RONDAS = 5;

    cout<<"Ingresar el nombre de jugador: ";
    cin>>ws; // Limpia el buffer antes de getline
    getline(cin, nombre);

    while (juegoTerminado==false && ronda<=MAX_RONDAS){
        system("cls");
        cout<<"Partida del jugador: "<<nombre<<endl;
        cout<<"Ronda Nro: "<<ronda<<endl;

        maxPuntajeRonda = 0;
        puntajeLanzamiento = 0;

        for(i=1;i<=3;i++){
            cout<<"\nLanzamiento Nro: "<<i<<endl;
            cargarAleatorio(dados, 6, 6);
            mostrarVector(dados, 6);

            if(esEscalera(dados)){
                cout<<"Escalera, HAS GANADO EL JUEGO"<<nombre<<endl;
                juegoTerminado=true;
                break;
            }

            if(todoSeis(dados)){
                maxPuntajeRonda=0;
                puntos = 0;
                cout<<"SEXTETO DE 6! Se te reseteará el puntaje."<<endl;
                continue;
            }

            int valor_sexteto_detectado;
            int puntos_por_sexteto = esSexteto(dados, valor_sexteto_detectado);
            if(puntos_por_sexteto > 0){
                puntajeLanzamiento = puntos_por_sexteto;
                cout<<"SEXTETO DE "<<valor_sexteto_detectado<<" HAS CONSEGUIDO "<<puntos_por_sexteto<<" PUNTOS"<<endl;
            } else {
                puntajeLanzamiento = sumarVector(dados, 6);
                cout<<"Suma de dados: "<<puntajeLanzamiento<<" puntos"<<endl;
            }
             // Actualizar el máximo puntaje de esta ronda
                if (puntajeLanzamiento > maxPuntajeRonda) {
                    maxPuntajeRonda = puntajeLanzamiento;
                    cout<<"El maximo de la ronda es: "<<maxPuntajeRonda<<endl;
            }
            if (puntos >= 100) {
            cout<<"--------------------------------------------------"<<endl;
            cout<<"¡FELICITACIONES "<<nombre<<" ¡HAS ALCANZADO LOS 100 PUNTOS Y GANADO EL JUEGO"<<endl;
            cout<<"Puntaje final: "<< puntos<<" puntos."<<endl;
            cout<<"Rondas jugadas: "<<ronda-1<<endl;
            cout<<"--------------------------------------------------"<<endl;
            juegoTerminado = true;
            system("pause");

        }


            system("pause");

        } // Fin del for de ronda
        system("cls");
        cout<<"Puntaje acumulado: "<<puntos<<endl;
        if (juegoTerminado==true) { // Si ganó por escalera en el último lanzamiento, salir del bucle de jugador
                break;
        }
        ronda++;

        /// puntos total obtenidos por el jugador
        cout<<"----FIN DE LA RONDA NRO. "<<ronda-1<<endl;
        cout<<"Maximo puntaje obtenido en esta ronda: "<<maxPuntajeRonda<<" puntos."<<endl;
        puntos += maxPuntajeRonda;
        cout<<"Puntaje acumulado total de "<<nombre<<": "<<puntos<<" PUNTOS"<<endl;

        ///pregunta si termino el juego
        if(juegoTerminado==false && ronda<=MAX_RONDAS){
            pantallaEntreRondas1p(nombre,puntos,ronda-1);
        }

    }

    /// Verificar si el jugador alcanzó los 100 puntos
        if (puntos >= 100) {
            cout<<"--------------------------------------------------"<<endl;
            cout<<"¡FELICITACIONES "<<nombre<<"! ¡HAS ALCANZADO LOS 100 PUNTOS Y GANADO EL JUEGO!"<<endl;
            cout<<"Puntaje final: "<< puntos<<" puntos."<<endl;
            cout<<"Rondas jugadas: "<<ronda-1<<endl;
            cout<<"--------------------------------------------------"<<endl;
            juegoTerminado = true;
            system("pause");

        }
        if(juegoTerminado==false){
            cout<<"---FIN DE LA PARTIDA(POR LIMITE DE RONDAS)---"<<endl;
            cout<<"Puntaje final de "<<nombre<<" : "<<puntos<<endl;
        }

    cout << "\n--- FIN DEL JUEGO (1 JUGADOR) ---" << endl;
    system("pause");
} // Fin de la función jugar1p
