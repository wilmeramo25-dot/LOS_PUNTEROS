#include <iostream>
//PUNTEROS dinámicos
using namespace std;

int main () {
	int edad, *p_edad;
	p_edad= &edad;
	
	cout<<"Ingrese Edad: "<<edad<<endl;
	cin>>edad;
	cout<<*p_edad<<endl;
	
	if (*p_edad>18){
		cout<<"Mayor de Edad"<<endl;
	}else{
		cout<<"Menor de Edad"<<endl;
	}
	
	
	
	
	
	
	
	system("PAUSE");
}

