#include <iostream>
#include <ctime>
#include <cstdlib>
#include "game.h"
#include "functionGame.h"
#include "player.h"
#include <cstring>
#include <windows.h>
using namespace std;
void game(player jugador[3],bool dosJugadores){
        char* resultados[3];
        srand(time(0));

        if(dosJugadores){
            for(int i=1;i<3;i++){
            rlutil::locate((25*i),10);
            cout<<"Nombre Jugador : "<<i<<endl;
            rlutil::locate((25*i),11);
            cin.getline(jugador[i].nombre,50);
            elegirMovimiento(jugador,i);

            //JvsJ
         if(jugador[1].movimiento<3&&jugador[2].movimiento>=0&&dosJugadores){
              if(jugador[1].movimiento==jugador[2].movimiento){
                  cout<<"Es empate, nadie gana"<<endl;
              }else{
              //logica jugador 1
                battleGame(1,2,resultados,jugador);
              //Logica juegador 2
                battleGame(2,1,resultados,jugador);
              }
            }else{
                cout<<"Alguno de los juagadores ingreso una opcion errorea,Partida cancelada"<<endl;
            }
          }
        }else{//movimiento de la pc
        rlutil::locate(55,9);
        cout<<"Nombre Jugador 1:"<<endl;
        rlutil::locate(72,9);
        cin.getline(jugador[1].nombre,50);
        elegirMovimiento(jugador,1);

        strcpy(jugador[0].nombre, "PC");
        jugador[0].movimiento=rand()%3;

        cout<<"Elegiste :"<<jugador[1].movimiento<<",la PC eligio: "<< jugador[0].movimiento<<endl;
        system("pause");

        //juego
          if(jugador[1].movimiento<3&&jugador[1].movimiento>=0&&!dosJugadores){
                if(jugador[1].movimiento==jugador[2].movimiento){
                  cout<<"Es empate, nadie gana"<<endl;
              }else{
                battleGame(1,0,resultados,jugador);
                battleGame(0,1,resultados,jugador);
              }
            }else{
                cout<<"ingresaste mal la opcion, no puedes jugar!"<<endl;
            }
        }

     mostrarResultados(resultados,jugador,dosJugadores);
    system("pause");
}

//funcion
