#include <iostream>
//EJEMPLO CON PUNTERO
using namespace std;

int main (){
	
	int total =0;
	int notas[total];
	char res;
	int *p_notas=notas;
	do{
		cout<<"Ingrese Nota: "<<total<<" : ";
		cin>>notas[total];
		total++;
	cout<<"Desea Ingresar otro Valor(s/n): ";
	cin>>res;
		
		
	}while(res=='s'||res=='S');
	
	cout<<"-----Mostar Notas---------"<<endl;
	for (int i=0;i<total;i++){
		cout<<"Nota("<<i<<"): "<<*p_notas<<endl;
		p_notas++;
	}
	
	
	
	
	
	system("Pause");
}
