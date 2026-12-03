//Clase Cola
#ifndef COLA_H
#define COLA_H

#include<iostream>
#include<stdexcept>
#include "Nodo.h"
using namespace std;

class Cola{
	private:
		//Propiedades
		Nodo *first;
		Nodo *last;
		int length;
	public:
		//Constructor
		Cola(){
			this->first = NULL;
			this->last = NULL;
			this->length = 0;
		}
		//Metodos
		int getLength(){
			return this->length;
		}
		Nodo *getFirst(){
			return this->first;
		}
		Nodo *getLast(){
			return this->last;
		}
		//Metodo para encolar
		void enqueue(string value){
			//1) crear un nuevo Nodo con el valor enviado
			Nodo *nuevo = new Nodo(value);
			/*2) si length es 0 entonces:
				* first y last apuntan a nuevo
				si length es mayor que 0 entonces:
				a) el next del Nodo al que apunta last ahora apunta a nuevo
				b) el Nodo last apuntara a nuevo
			*/
			if(this->length == 0){
				this->first = nuevo;
				this->last = nuevo;
			}
			else{
				this->last->next = nuevo;
				this->last = nuevo;
			}
			//3) sumar 1 a length
			this->length++;
		}
		//Metodo para desencolar
		Nodo *dequeue(){
			//en una Cola los Nodo siempre salen por first
			//solo si first es distinto de NULL
			if( this->first != NULL ){
				//Nodo a extraer apunta a first
				Nodo *extraer = this->first;
				//first apunta al next de first
				this->first = this->first->next;
				//desconectar de la Cola el Nodo a extraer
				extraer->next = NULL;
				//restar 1 a length
				this->length--;
				//si la Cola se queda sin Nodos entonces last apunta a NULL
				if(this->length == 0) this->last = NULL;
				//returnar el Nodo extraido
				return extraer;
			}
			else
				throw invalid_argument("No hay Nodos en Cola");
		}
		//Metodo para imprimir el contenido de la Cola en la terminal
		void print(){
			//Algoritmo de recorrido
			//1) Declarar una variable temporal de clase Nodo y apuntarla a first
			Nodo *tmp = this->first;
			//2) Mientras tmp sea distinto de NULL entonces vamos a:
			//	a) Imprimir en value de tmp
			//	b) Luego apuntar tmp hacia el next del tmp actual (pasar al siguente Nodo)
			while(tmp != NULL){
				cout << "[" << tmp->value << "]->";
				tmp = tmp->next; //pasar al siguiente nodo
			}
			//el recorrido ha terminado:
			cout << "NULL" << endl; //imprimir el letrero para NULL
		}
};

#endif
