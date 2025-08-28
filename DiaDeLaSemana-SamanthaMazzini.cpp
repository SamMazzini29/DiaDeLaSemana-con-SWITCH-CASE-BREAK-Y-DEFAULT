//HACER UN PROGRAMA QUE ME PERMITA EL DIA DE LA SEMANA SEGUN EL NUMERO INGRESADO
//UTILIZANDO SWITCH, CASE, BREAK Y DEFAULT
#include<iostream>
using namespace std;
main(){
	system ("color B5");
    int n;
    cout<<"ingrese un numero de la semana(1-7): ";cin>>n;
    switch(n){
        case 1:{
            cout<<"lunes";
            break;
        }
        case 2:{
            cout<<"martes";
            break;
        }
        case 3:{
            cout<<"miercoles";
            break;
        }
        case 4:{
            cout<<"jueves ";
            break;
        }
        case 5:{
            cout<<"viernes";
            break;
        }
        case 6:{
            cout<<"sabado";
            break;
        }
            break;
        case 7:{
            cout<<"domingo";
            break;
        }
        }
    }