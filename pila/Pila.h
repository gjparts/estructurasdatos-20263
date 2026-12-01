//Clase Pila
#ifndef PILA_H
#define PILA_H

#include<iostream>
#include "Nodo.h"
using namespace std;

class Pila{
	private:
		//Propiedades
		Nodo *top;
		int length;
	public:
		//Constructor
		Pila(){
			this->top = NULL;
			this->length = 0;
		}
		//Metodos
		int getLength(){
			return this->length;
		}
		Nodo *getTop(){
			return this->top;
		}
		//Metodo push: apila un nuevo Nodo en el tope de la Pila
		void push(string value){
			//1) crear un nuevo Nodo
			Nodo *nuevo = new Nodo(value);
			//2) next del nuevo Nodo apuntarlo al top de la Pila
			nuevo->next = this->top;
			//3) ahora top es el nuevo Nodo
			this->top = nuevo;
			//4) suma 1 a length
			this->length++;
		}
		//Metodo print
		void print(){
			//Algoritmo de recorrido, partiendo desde top
			Nodo *tmp = this->top;
			while(tmp != NULL){
				//imprimir el valor del Nodo
				cout << "[" << tmp->value << "]";
				if(tmp == this->top) cout << " <- top"; //si es el tope lo etiquetamos
				cout << endl;
				
				//pasar al siguiente Nodo
				tmp = tmp->next;
			}
			cout << "NULL" << endl;
			cout << "**************************************" << endl;
		}
};

#endif
