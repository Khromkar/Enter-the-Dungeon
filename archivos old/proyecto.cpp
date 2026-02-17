//CAMBIO-1: El main va a ir en otro documento, por lo que eliminé todos los archivos de cabecera (Porque no se están usando)
#include <String>

using namespace std;

class Enemigo
{
        private:
        	// Estadísticas
        	// CAMBIO-2: Cambié el nombre de las variables de manera que respeten la regla del camelCase
            int vida=100;
            int dano=20;
            // CAMBIO-4: Agregué un atributo "nombre" a la clase enemigo y clase jugador
            string nombre="";
        public:
        	// Setters
        	// CAMBIO-3: Los setters no retornan nada, por lo que cambié su tipo a void
        	void setVida(int vida)
            {    
        		this->vida=vida;
            }    
            void setDano(int dano)
            {
        	    this->dano=dano;
            }
            void setNombre(string nombre){
            	this->nombre=nombre;
			}
            // Getters
            int getVida()
            {
                return this->vida;
            }
            int getDano()
            {
            	return this->dano;
            }
            string getNombre(){
            	return this->nombre;
			}
            
            // Constructor
            // CAMBIO-5: Agregué un método constructor a ambas clases. Reciben el nombre por parámetro.
            Enemigo(string nombre){
            	this->nombre = nombre;
			}
};
class Jugador 
{
        private:
        	// Estadísticas
        	// CAMBIO-6: Pensando en futuras mecánicas de equipamiento, subida de nivel y curación, creé el atributo vidaMAX
            int vidaMAX=100;
            int vidaActual = vidaMAX; //Al crearse el personaje, su vida actual es la vida máxima
            int dano=1;
            string nombre = "";
        public:
        	// Setters
            void setVidaMAX(int vida)
            {    
                this->vidaMAX=vida;
            }    
            void setDano(int dano)
            {
                this->dano=dano;
            }
            void setNombre(string nombre){
            	this->nombre = nombre;
			}
            // Getters
            int getVidaMAX()
            {
                return this->vidaMAX;
            }
            int getDano()
            {
            	return this->dano;
            }
            string getNombre(){
            	return this->nombre;
			}
            
            // Constructor
            Jugador(string nombre){
            	this->nombre = nombre;
			}
            
};
int main ()
{
	system("pause");
	return 0;
}



