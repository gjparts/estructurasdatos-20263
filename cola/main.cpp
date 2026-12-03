#include<iostream>
#include "Nodo.h"
#include "Cola.h"
using namespace std;

int main(){
	Cola c1;
	
	//prueba de metodo enqueue (encolar) y print
	c1.enqueue("Pablo");
	c1.enqueue("Mario");
	c1.enqueue("Helena");
	c1.enqueue("Irene");
	c1.enqueue("Gerardo");
	c1.print();
	
	try{
		//prueba dequeue sin leer el Nodo extraido
		c1.dequeue();
		c1.print();
		//prueba dequeue imprimiendo el value del Nodo extraido
		cout << "value de Nodo extraido: " << c1.dequeue()->value << endl;
		c1.print();
		//prueba dequeue imprimiendo depositando el Nodo en una objeto
		Nodo *paciente = c1.dequeue();
		cout << "value de Nodo extraido: " << paciente->value << endl;
		c1.print();
		//mas pruebas
		c1.dequeue();
		c1.dequeue();
		c1.print();
		//ya no hay Nodos, que pasa si desencolamos uno mas?
		c1.dequeue(); //se dispara la excepcion
		c1.print();
	}catch(exception &ex){
		cout << ex.what() << endl;
	}
	
	//encolar mas Nodos
	c1.enqueue("Filomeno");
	c1.enqueue("Viena");
	c1.enqueue("Hilda");
	c1.print();
	
	return 123;
}
