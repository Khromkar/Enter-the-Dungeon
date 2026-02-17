//CAMBIO-S1: El main va a ir en otro documento, por lo que eliminé todos los archivos de cabecera (Porque no se están usando)
#include <string>

using namespace std;

	class Enemigo{
        private:
        	// Estadísticas
        	// CAMBIO-S2: Cambié el nombre de las variables de manera que respeten la regla del camelCase
        	// CAMBIO-S7: Para experimentar con el sistema de batalla, balanceé los valores de vida y daño
            int dano=0;
            int vidaMAX=0;
            int vidaActual=vidaMAX;
            // CAMBIO-S4: Agregué un atributo "nombre" a la clase enemigo y clase jugador
            string nombre="";
        public:
        	// Setters
        	// CAMBIO-S3: Los setters no retornan nada, por lo que cambié su tipo a void
        	void setDano(int dano){
        	    this->dano=dano;
            }
            void setVidaMAX(int vida){
				this->vidaMAX = vida;
			} 
			void setVidaActual(int vida){    
        		this->vidaActual=vida;
            } 
            void setNombre(string nombre){
            	this->nombre=nombre;
			}
            // Getters
            int getDano(){
            	return this->dano;
            }
            int getVidaMAX(){
            	return this->vidaMAX;
			}
			int getVidaActual(){
                return this->vidaActual;
            }	
            string getNombre(){
            	return this->nombre;
			}
            
            // Constructor
            // CAMBIO-S5: Agregué un método constructor a ambas clases. Reciben el nombre por parámetro.
            Enemigo(string nombre,int vida,int dano){
            	this->nombre = nombre;
            	this->vidaMAX = vida;
            	this->vidaActual = vida;
            	this->dano = dano;
			}
    };
    class Jugador{
        private:
        	// Estadísticas
        	// CAMBIO-S6: Pensando en futuras mecánicas de equipamiento, subida de nivel y curación, creé el atributo vidaMAX
            int vidaMAX=20;
            int vidaActual = vidaMAX; //Al crearse el personaje, su vida actual es la vida máxima
            int dano=1;
            int defensa=1;
            string nombre = "";
        public:
        	// Setters
            void setVidaMAX(int vida)
            {    
                this->vidaMAX=vida;
            }
			void setVidaActual(int vida){
				this->vidaActual=vida;
			}    
            void setDano(int dano)
            {
                this->dano=dano;
            }
            void setNombre(string nombre){
            	this->nombre = nombre;
			}
			void setDefensa(int defensa){
				this->defensa = defensa;
			} 
            // Getters
            int getVidaMAX(){
                return this->vidaMAX;
            }
            int getVidaActual(){
                return this->vidaActual;
            }
            int getDano(){
            	return this->dano;
            }
            int getDefensa(){
            	return this->defensa;
			}
            string getNombre(){
            	return this->nombre;
			}
            
            // Constructor
            Jugador(string nombre){
            	this->nombre = nombre;
			}
    };



