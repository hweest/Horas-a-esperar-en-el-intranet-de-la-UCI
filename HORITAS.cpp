#include <iostream>
#include <conio.h>

using namespace std;

int main (){
	int mb;
	int horas; //horas a esperar
	int minutos;
	int fin;
	
	cout<<"Ingrese la cantidad de Mb Gastados en el Intranet :D "<<endl;
	cin >>mb; //Cantidad de Megas Gastados 
	
	horas = mb / 240; //( una Hora ) 

	minutos = (mb % 240) * 60 / 240  ;

	
	cout<<"Usted debe de esperar : "<<horas<<" Horas  Y "<<minutos<<" Minutos en Total T_T \n";  // Cantidad de horas a esperar
	
	cout<<"-------------------------------- \n MARQUE 1 para cerrar"<<endl;
	cout<<endl;
	
	cin>>fin;
	
	return 0 ;
}
