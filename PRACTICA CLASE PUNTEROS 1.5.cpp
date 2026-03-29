#include <iostream>
//EJEMPLO PUNTERO CON ASIGNACION DE MEMORIA DINAMICA
//new=reservar un espacio en memoria
//delete[]=liberar la memoria
//cuando le asignamos memoria dinamica a un puntero ya no necesita otra variable de apoyo
//es decir dirigirse a la variable de la que depende el puntero.
using namespace std;

int main (){
	
	int total =0, *p_notas;
	p_notas=new int[total];
	char res;
	
	do{
		cout<<"Ingrese Nota: "<<total<<" : ";
		cin>>p_notas[total];
		total++;
	cout<<"Desea Ingresar otro Valor(s/n): ";
	cin>>res;
		
		
	}while(res=='s'||res=='S');
	
	cout<<"-----Mostar Notas---------"<<endl;
	for (int i=0;i<total;i++){
		cout<<"Nota("<<i<<"): "<<*p_notas<<endl;
		p_notas++;
	}
	//¡ c++ no tiene un recolector de basura por lo tanto cualquier variable que se le asigne 
	//memoria y no se borra el sistema lo sigue utilizando !

	
	delete[] p_notas;
	
	
	
	system("Pause");
}
