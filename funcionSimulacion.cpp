#include "funcionJuego.h"
#include "funcionesCreadas.h"
#include "funcionesCombinaciones.h"
#include "pantallaEntreRondas.h"

# include<iostream>
#include <string>
#include <cstdlib>
#include <algorithm>

using namespace std;

void simulacion1p(std::string nombre, int& puntos){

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
            for(int d=0; d<6; d++){
                cout<<"Ingresar el valor del dado: "<<endl;
                cin>>dados[d];
            }

            mostrarVector(dados, 6);

            if(esEscalera(dados)){
                cout<<"Escalera HAS GANADO EL JUEGO!!!"<<" "<<nombre<<endl;
                juegoTerminado=true;
                break;
            }

            if(todoSeis(dados)){
                maxPuntajeRonda=0;
                puntos = 0;
                cout<<"SEXTETO DE 6! Se te reseteara el puntaje."<<endl;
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
        //system("cls");
        cout<<"Puntaje acumulado: "<<puntos<<endl;
        if (juegoTerminado==true) { // Si ganó por escalera en el último lanzamiento, salir del bucle de jugador
                break;
        }

        /// puntos total obtenidos por el jugador
        cout<<"----FIN DE LA RONDA NRO. "<<ronda<<endl;
        cout<<"Maximo puntaje obtenido en esta ronda: "<<maxPuntajeRonda<<" puntos."<<endl;
        puntos += maxPuntajeRonda;
        cout<<"Puntaje acumulado total de "<<nombre<<": "<<puntos<<" PUNTOS"<<endl;
        ronda++;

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

}
