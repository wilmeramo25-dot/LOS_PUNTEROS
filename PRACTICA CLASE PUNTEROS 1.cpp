#include <iostream>
//PUNTEROS
using namespace std;

main () {
	int edad=25, *p_edad;
	p_edad= &edad;
	
	cout<<"Variable Edad: "<<edad<<endl;
	cout<<"Puntero Edad: "<<*p_edad<<endl;
	
	//cout<<"Puntero Edad: "<<&p_edad<<endl;//posicion de memoria
	
	cout<<"----------cambiar valores-------------"<<endl;
	

	*p_edad = 40; //operador de indireccion cambia el contenido de esa direccion
	cout<<"Variable Edad: "<<edad<<endl;
	cout<<"Puntero Edad: "<<*p_edad<<endl;
	
	
	cout<<"--------Otra variable a p_edad valores--------"<<endl;
	
	int edad2=100;
	p_edad=&edad2;
	
	cout<<"Variable Edad: "<<edad<<endl;
	cout<<"Puntero Edad: "<<*p_edad<<endl;
	cout<<"Puntero Edad: "<<edad2<<endl;
	
	
	
	system("PAUSE");
}

