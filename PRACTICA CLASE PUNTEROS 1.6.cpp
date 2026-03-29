#include <iostream>
//EJEMPLO PUNTERO CON ASIGNACION DE MEMORIA DINAMICA
//new=reservar un espacio en memoria
//delete[]=liberar la memoria
//cuando le asignamos memoria dinamica a un puntero ya no necesita otra variable de apoyo
//es decir dirigirse a la variable de la que depende el puntero.
using namespace std;

int main (){
	
	int fil =0, col=0,**pm_notas;
	cout<<"Ingrese la cantidad de estudiantes: ";
	cin>>fil;
	cout<<"Ingrese la cantidad de notas por estudiante: ";
	cin>>col;
	
	pm_notas=new int*[fil];
	

	
	//cout<<"-----Mostar Notas---------"<<endl;
	for (int i=0;i<fil;i++){
		pm_notas[i]=new int[col];
		
		//cout<<"Nota("<<i<<"): "<<*p_notas<<endl;
		//p_notas++;
	}
	for (int i=0;i<fil;i++){
		cout<<"---------------Estudinte-----------"<<i<<endl;
		for(int ii=0;ii<col;ii++){
			//cout<<"Estudiante  "<<i<<", notas: "<<ii<<" : ";
			cout<<"Notas: "<<ii<<" : ";
			cin>>*(*(pm_notas+i)+ii);
		}
		cout<<"-----------------------------------"<<endl;
	}
	//¡ c++ no tiene un recolector de basura por lo tanto cualquier variable que se le asigne 
	//memoria y no se borra el sistema lo sigue utilizando !
	cout<<"-------------mostrar notas-----------"<<endl;
	for (int i=0;i<fil;i++){
		
		for(int ii=0;ii<col;ii++){
	
			cout<<*(*(pm_notas+i)+ii)<<endl;
		}
	cout<<"-------------m----------"<<endl;
	}
	for (int i=0;i<fil;i++){
	delete[] pm_notas[i];
	
	}
	delete []pm_notas;
	
	
	system("Pause");
}
