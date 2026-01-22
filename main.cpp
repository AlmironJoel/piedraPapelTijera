#include <iostream>
#include <cstdlib>
#include <ctime>//srand
#include "rlutil.h"
#include "game.h"
#include "functionGame.h"
#include "player.h"
#include <clocale>//setlocale

using namespace std;
int main(){
    //acepta acentos y Ñ
    setlocale(LC_ALL, "Spanish");
    //toma el tiempo de la pc
    srand(time(0));
    bool dosJugadores=false;
    player jugador [3];
    rlutil::hidecursor();
    cout<<"Elije una opcion..."<<endl;
    //char puntero= char(175);
    int y=0,op=1;

    do{
    rlutil::hidecursor();
    rlutil::saveDefaultColor();
    shadow("Jugar contra compañero",50,13,y==0);
    shadow("    Jugar contra PC    ",50,14,y==1);
    shadow("       Ranking        ",50,15,y==2);
    shadow("        Salir         ",50,16,y==3);
    rlutil::resetColor();

    int key=rlutil::getkey();
    rlutil::locate(5,5);

    switch(key){
    case 1://Enter
            switch(y){
            case 0://jugar con compañero
                   {
                    rlutil::cls();
                    dosJugadores=true;
                    game(jugador,dosJugadores);
                    }
                break;
            case 1://Jugar contra PC
                    {
                    rlutil::cls();
                    game(jugador,dosJugadores);
                    }
                break;
            case 2://Ranking
                cout<<"Ranking"<<endl;
                rlutil::cls();
                break;
            case 3://Salir
                    cout<<"FINDEL JUEGO";
                    op=0;
                break;
            default:
                break;
            }
        break;
    case 14://Arriba
        if(y>0){
        y--;
        }
        break;
    case 15://abajo
        if(y<3){
        y++;
        }
        break;
    default:
        break;
    }
    rlutil::locate(5,4);
    cout<<"posicion"<<y<<endl;

    }while(op !=0);



    return 0;
}
