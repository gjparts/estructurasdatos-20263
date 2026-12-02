//Clase Pila
#ifndef PILA_H
#define PILA_H

#include<iostream>
#include<stdexcept>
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
		//Metodo pop: desapila/extrae el Nodo en el tope de la Pila y lo retorna al programador
		Nodo *pop(){
			//guard clause: si la Pila no tienen nodos entonces retornamos NULL
			if(this->length == 0) throw invalid_argument("Pila no tiene Nodos para extraer");
			//1) apuntar el Nodo extraer hacia el top de la Pila
			Nodo *extraer = this->top;
			//2) Mover top hacia el next del top actual
			this->top = this->top->next;
			//3) next del Nodo a extraer lo apuntamos a NULL para desconectarlo de la Pila
			extraer->next = NULL;
			//4) restar 1 a length
			this->length--;
			//5) retornar al programador el Nodo extraer
			return extraer;
		}
};

#endif
