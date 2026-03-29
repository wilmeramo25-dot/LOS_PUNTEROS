#include <iostream>
//PUNTEROS
using namespace std;

main () {
	int edad=25, *p_edad;
	p_edad= &edad;
	
	cout<<"Edad: "<<edad<<endl;
	cout<<"Puntero Edad: "<<*p_edad<<endl;
	
	//cout<<"Puntero Edad: "<<&p_edad<<endl;//posicion de memoria
	
	cout<<"----------cambiar valores-------------"<<endl;
	
	//edad=40;//modifica ambos valores edad y puntero edad
	//*p_edad=40; operador de indireccion cambia el contenido de es direccion
	cout<<"Edad: "<<edad<<endl;
	cout<<"Puntero Edad: "<<*p_edad<<endl;
	
	
	
	
	
	
	system("PAUSE");
}

