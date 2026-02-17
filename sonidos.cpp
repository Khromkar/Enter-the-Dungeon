#include <windows.h>
#include <cstdlib>
#include <iostream>
using namespace std;
//  https://learn.microsoft.com/en-us/windows/win32/api/utilapiset/nf-utilapiset-beep
//  El método Beep recibe por parámetro dos números en formato [Hertz/Duración]

/*
	Beep(261, 500); // Do
    Beep(293, 500); // Re
    Beep(329, 500); // Mi
    Beep(349, 500); // Fa
    Beep(392, 500); // Sol
    Beep(440, 500); // La
    Beep(494, 500); // Si
    Beep(523, 500); // Do alto
*/


class Sonido{
	public:
	void decision(){ // Para evitar Fatiga Auditiva, el efecto de sonido de "decisión" se aleatoriza entre tres
		if ((rand()) % 3 == 2){
			Beep(659, 200);	
		} else if ((rand()) % 3 == 1){
			Beep(784, 200);	
		} else {
			Beep(880, 200);	
		}
	}
	
	void item (){ // Basado en Item Get - Legend of Zelda
		Beep(440, 400); //A4
		Beep(523, 100); //C5
		Beep(587, 100); //D5
		Beep(659, 300); //E5
	}
	
	void ataque(){ // Basado en Hit - Undertale
		Beep(220, 80);  // A3 
	    Beep(440, 50);  // A4 
	}
	
	void defensa(){
		Beep(440, 50);  // A4 
		Beep(220, 80);  // A3 
	}
	
	void encuentro(){ // Basado en The Healer Stalks - DOOM II
		Beep(220, 400);  // A3
	    Beep(220, 400);  // A3
	}
	
	void abrirPuerta(){
		Beep(880, 100);  // A5 
	    Beep(780, 100);  // G5 
	    Beep(698, 100);  // F5
	    Beep(622, 120);  // D#5
	    Beep(554, 140);  // C#5
	    Beep(494, 160);  // B4 
	}
	
	void intro(){ // Basado en Personality Test - Pokemon Red Mistery Dungeon Rescue Team
		Beep(261, 200);  // C4 
	    Beep(261, 200);  // C4 
	    Beep(392, 200);  // G4 
	    Beep(523, 200);  // C5 
	    Beep(659, 200);  // E4
	}
	
	void victoria(){ // Basado en Victory! - Dragon Quest
		Beep(523, 100);  // C5 
	    Beep(659, 100);  // E5 
	    Beep(783, 100);  // G5 
	    Beep(880, 100);  // A5 
	    Beep(1046, 200); // C6 
	}
	
	void derrota(){
		Beep(220, 500);  // A3 
	    Beep(174, 600);  // F3 
	    Beep(130, 700);  // C3 
	}		

};
