#include <iostream>
#include "game.h"
#include "rlutil.h"
using namespace std;
//sombreado seleccion
void shadow(const char* text,int posx,int posy,bool selected){
  if(selected){
    rlutil::setBackgroundColor(rlutil::GREEN);
    rlutil::locate(posx,posy);
    cout<<"»"<<text<<"«"<<endl;
  }else{
    rlutil::setBackgroundColor(rlutil::BLACK);
    rlutil::locate(posx-1,posy);
    cout<<"  "<<text<<"  "<<endl;
    }

}
//logica partida
void battleGame(int j1, int j2, char* resultados[3],player jugador[3]){
              if(jugador[j1].movimiento==0&&jugador[j2].movimiento==1){
                  resultados[j1]="Ganaste!!!";
              }else if(jugador[j1].movimiento==1&&jugador[j2].movimiento==2){
                  resultados[j1]="Ganaste!!!";
              }else if(jugador[j1].movimiento==2&&jugador[j2].movimiento==0){
                  resultados[j1]="Ganaste!!!";
              }else{
                resultados[j1]="PERDISTE!!!";
                }
}
//resultados
void mostrarResultados(char* resultados[3],player jugador[3], bool dosJugadores){
   if(dosJugadores==true){
     for(int i=1; i<3;i++){
        cout<<"Resultados:"<<"Jugador "
        <<jugador[i].nombre
        <<": "<<resultados[i]<<endl;
        }
    }else{
    for(int i=0; i<2;i++){
        cout<<"Resultados:"<<"Jugador "
        <<jugador[i].nombre<<": "
        <<resultados[i]<<endl;
             }
        }
}
//menu seleccion
void elegirMovimiento(player jugador[3],int i){
  int y=0,op=1;
  rlutil::locate(50,13);
  cout<<"JUGADOR "<<jugador[i].nombre<<" Selecciona:"<<endl;

  do {
  rlutil::hidecursor();
  rlutil::saveDefaultColor();
  shadow("PAPEL",50,14,y==0);
  shadow("PIEDRA",50,15,y==1);
  shadow("TIJERA",50,16,y==2);
  rlutil::resetColor();
  int key=rlutil::getkey();
  switch(key){
    case 1 ://enter
        jugador[i].movimiento=y;
        op=0;
    break;
    case 14 ://up
        if(y>0){
        y--;
        }
    break;
    case 15 ://down
        if(y<=1){
        y++;
        }
    break;

    default:
        break;
    }
    rlutil::locate(10,10);
  cout<<key<<endl;
  }while(op!=0);


}
