#include <windows.h>

/*Todos los colores vienen en el formato [fondo/texto]

0 = Negro 
1 = Azul 
2 = Verde 
3 = Aguamarina 
4 = Rojo 
5 = Purpura 
6 = Amarillo 
7 = Blanco 
8 = Gris 
9 = Azul claro 
A = Verde claro 
B = Aguamarina claro
C = Rojo claro
D = Purpura claro
E = Amarillo claro
F = Blanco brillante 
*/

class colorControl{
	public:
	void rojoNegro(){
		system ("color 40");
	}
	
	void negroVerde(){
		system("color 02");
	}
	
	void negroRojo(){
		system ("color 04");
	}
	
	void negroAmarillo(){
		system ("color 06");
	}

	void negroBlanco(){
		system ("color 07");
	}
	
	void negroGris(){
		system("color 08");
	}
	
	void verdeNegro(){
		system ("color 20");
	}
	void negroAzul(){
		system("color 09");
	}
};


