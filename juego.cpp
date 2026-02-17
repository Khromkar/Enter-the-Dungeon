#include "clases.cpp" // Importa el archivo clases
#include "color.cpp" // Importa el archivo color
#include "graficos.cpp" // Importa los gráficos ASCII
#include "sonidos.cpp" // Importa los efectos de sonido
#include <iostream> // Para cin y cout
#include <locale.h> // Para tildes y caracteres especiales
#include <windows.h> // Para limpiar pantalla, cambiar color e interactuar con la consola
#include <string>
using namespace std; // Para evitar escribir std::

class Interfaz{ // Clase para gráficos que interactúan con los objetos
	public:
	void barraVida(Jugador jugador){ //Graficar vida del jugador
		if (jugador.getVidaActual() == jugador.getVidaMAX()){
			cout << "[::::::::::]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.9){
			cout << "[::::::::: ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.8){
			cout << "[::::::::  ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.7){
			cout << "[:::::::   ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.6){
			cout << "[::::::    ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.5){
			cout << "[:::::     ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.4){
			cout << "[::::      ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.3){
			cout << "[:::       ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.2){
			cout << "[:::       ]";
		} else if (jugador.getVidaActual() >= jugador.getVidaMAX() * 0.1){
			cout << "[:         ]";
		} else {
			cout << "[          ]";
		}
	}
	void barraVida(Enemigo enemigo){ //Graficar vida del enemigo
		if (enemigo.getVidaActual() == enemigo.getVidaMAX()){
			cout << "[::::::::::]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.9){
			cout << "[::::::::: ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.8){
			cout << "[::::::::  ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.7){
			cout << "[:::::::   ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.6){
			cout << "[::::::    ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.5){
			cout << "[:::::     ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.4){
			cout << "[::::      ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.3){
			cout << "[:::       ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.2){
			cout << "[:::       ]";
		} else if (enemigo.getVidaActual() >= enemigo.getVidaMAX() * 0.1){
			cout << "[:         ]";
		} else {
			cout << "[          ]";
		}
	}
};

void ejecutarPelea(Jugador& jugador, Enemigo enemigo){ // Pelea recibe al jugador y al enemigo por parámetro	
	Arte arte;
	colorControl color; // Objeto para controlar el color del entorno
	Interfaz interfaz; // Objeto para dibujar interfaces (BARRAS DE VIDA)
	Sonido sonido; // Objeto para generar efectos de sonido
	//Se recibe la decisión del jugador como string, se evalúa y luego se guarda su valor
	//como entero en la variable decisión. Esto para evitar un bucle infinito si se ingresaba un valor diferente a int.
	string entrada = ""; // Variable para recibir la decisión del jugador
	int decision = 0; // Variable para evaluar la decisión del jugador
	while (1==1){ // Game loop. No hay escapatoria hasta que uno de los dos muera
		system("cls"); // Limpiar pantalla
		arte.batalla();
		if ((jugador.getVidaActual() <= jugador.getVidaMAX()*0.2)){ // Rojo advertencia si vida baja
			color.negroRojo();
		} else if ((jugador.getVidaActual() <= jugador.getVidaMAX()*0.5)){ //Amarillo advertencia si mitad de vida
			color.negroAmarillo();
		} else {
			color.negroVerde(); // Color por defecto
		}
		cout << "      Vida " << jugador.getNombre() << " : " << jugador.getVidaActual() << "\t      ";
		interfaz.barraVida(jugador);
		cout << endl;
		arte.lineaSeparadora();
		cout << "      Vida " << enemigo.getNombre() << " : " << enemigo.getVidaActual() <<"\t      ";
		interfaz.barraVida(enemigo);
		cout << endl;
		arte.lineaSeparadora();
		// Opciones de acción
		cout << "\t      ¿Qué haras?\n" << endl;
		cout << "\t[1] ATACAR\t[2] DEFENDER" << endl;
		arte.lineaSeparadora();
		cin >> entrada;
		sonido.decision();
		
		//Convertir decisión a número para poder usarlo en Switch
		if (entrada == "1"){
			decision = 1;
		} else if (entrada == "2"){
			decision = 2;
		} else {
			cout << "¡Opción incorrecta!" << endl;
			system("pause");
			continue;
		}
		
		
		// Evaluar decisión
		switch (decision){
			case 1:
				system("cls"); // Limpiar pantalla
				// JUGADOR ataca
				sonido.ataque();
				arte.ataque();
				arte.lineaSeparadora();
				// Imprimir daño del JUGADOR al ENEMIGO
				cout << "¡" << jugador.getNombre() << " ataca! Haciendo " << jugador.getDano() << " de daño." << endl;
				arte.lineaSeparadora();
				// Ejecutar cambio en la vida del ENEMIGO
				enemigo.setVidaActual(enemigo.getVidaActual() - jugador.getDano());
				// Imprimir vida actual del ENEMIGO
				cout << "Vida " << enemigo.getNombre() << " : " << enemigo.getVidaActual() << "\t      ";
				interfaz.barraVida(enemigo);
				cout << endl;
				arte.lineaSeparadora();
				// ENEMIGO ataca
				// Imprimir daño del ENEMIGO al JUGADOR
				cout << "¡" << enemigo.getNombre() << " ataca! Haciendo " << enemigo.getDano() << " de daño." << endl;
				// Ejecutar cambio en la vida ACTUAL del JUGADOR
				jugador.setVidaActual(jugador.getVidaActual() - enemigo.getDano());
				// Imprimir vida ACTUAL del JUGADOR
				arte.lineaSeparadora();
				cout << "Vida " << jugador.getNombre() << " : " << jugador.getVidaActual() << "\t      ";
				interfaz.barraVida(jugador);
				cout << endl;
				arte.lineaSeparadora(); 
				system("pause");
				break;
			case 2:
				system("cls"); // Limpiar pantalla
				// ENEMIGO ataca
				// Declarar defensa
				sonido.defensa();
				arte.defensa();
				arte.lineaSeparadora();
				cout << "¡Te defiendes! Recibirás menos daño este turno." << endl;
				arte.lineaSeparadora();
				// Imprimir daño del ENEMIGO al JUGADOR
				cout << "¡" << enemigo.getNombre() << " ataca! Haciendo " << enemigo.getDano() - jugador.getDefensa() << " de daño." << endl;
				arte.lineaSeparadora();
				// Ejecutar cambio en la vida ACTUAL del JUGADOR
				jugador.setVidaActual((jugador.getVidaActual() + jugador.getDefensa()) - enemigo.getDano()); // (Vida + Defensa) - Daño
				// Imprimir vida ACTUAL del JUGADOR
				cout << "Vida " << jugador.getNombre() << " : " << jugador.getVidaActual() << "\t      ";
				interfaz.barraVida(jugador);
				cout << endl; 
				arte.lineaSeparadora();
				system("pause");
				break;
			default:
				sonido.decision();
				cout << "¡Opción incorrecta!" << endl;
				system("pause");
				break;
		}
		
		// Evaluar resultado de la pelea
		if ((enemigo.getVidaActual() <= 0) && (jugador.getVidaActual() <= 0)){ // Si ambos se quedan sin vida a la vez
			system("cls"); // Limpiar pantalla
			color.verdeNegro(); // Color verde victoria
			sonido.victoria();
			arte.resultado();
			arte.victoria();
			cout << endl;
			arte.lineaSeparadora();
			cout << "\t" << enemigo.getNombre() << " ha muerto ¡Ganaste!" << endl;
			arte.lineaSeparadora();
			system("pause");
			color.rojoNegro(); // Color rojo peligro
			sonido.derrota();
			arte.calaveraDerrota();
			arte.lineaSeparadora();
			cout << "Pero " << jugador.getNombre() << " también pereció en combate. ¡Game Over!" << endl;
			arte.lineaSeparadora();
			system("pause");
			break;
		} else if (enemigo.getVidaActual() <= 0){ // Si el enemigo se queda sin vida
			system("cls"); // Limpiar pantalla
			color.verdeNegro(); // Color verde victoria
			sonido.victoria();
			arte.resultado();
			arte.victoria();
			arte.lineaSeparadora();
			cout << enemigo.getNombre() << " ha muerto ¡Ganaste!" << endl;
			arte.lineaSeparadora();
			system("pause");
			break;
		} else if (jugador.getVidaActual() <= 0){ // Si el jugador se queda sin vida
			color.rojoNegro(); // Color rojo peligro
			sonido.derrota();
			arte.calaveraDerrota();
			arte.lineaSeparadora();
			cout << jugador.getNombre() << " ha muerto ¡Game Over!" << endl;
			arte.lineaSeparadora();
			system("pause");
			break;
		}
	}
}

struct nodo{
    		string item; // Almacena el nombre del objeto (Espada, Escudo, Poción)
    		nodo* siguiente;
		}
		 *primero = NULL,
		 *ultimo = NULL;
void insertarNodo(string objeto){
    	nodo* nuevo = new nodo();
    	nuevo->item = objeto;
    	nuevo->siguiente = NULL;
    	if (primero == NULL){
        		primero = nuevo;
        		ultimo = nuevo;
   		 	} 
		else {
        		ultimo->siguiente = nuevo;
        		ultimo = nuevo;
    		}	
    	cout << "Has equipado\t" << objeto << endl;
		}
				
void recorrerLista(){
		nodo* actual = primero;
	if (primero == NULL) {
        		cout << "El inventario está vacío.\n";
        		return;
    	}
    	cout << "Inventario:\n";
    while (actual != NULL) {
        	cout << " - " << actual->item << endl;
       		actual = actual->siguiente;
    	}
	}

int main(){
	setlocale(LC_ALL,"");
	string nombreJugador; // Variable para guardar el nombre del jugador
	Arte arte; // Clase para dibujar graficos
	colorControl color; // Clase para controlar el color del juego
	Sonido sonido; // Clase para generar sonidos
	while (1==1){ // Empieza el juego
		arte.bienvenido();
		sonido.intro();
		// Crear personaje
		cin >> nombreJugador;
		sonido.decision();
		Jugador jugador(nombreJugador); // Instanciar jugador
		// Bienvenida a la mazmorra
		system("cls"); // Clear Screen -> Limpiar pantalla
		// Animación apertura de puerta
		sonido.abrirPuerta();
		arte.bienvenidoMazmorra();
		arte.puertaCerrada();
		arte.lineaSeparadora();
		Sleep(500);
		system("cls");
		arte.bienvenidoMazmorra();
		arte.puertaAbierta();
		arte.lineaSeparadora();
		Sleep(1000);
		// Interacción con anciano
		system("cls");
		arte.encuentro();
		arte.anciano();
		arte.lineaSeparadora();
		color.negroAzul();
		cout << "[ANCIANO]: ¡Es peligroso ir solo! Toma esto:\n";
		arte.lineaSeparadora();
		system("pause");
		color.negroBlanco();
		// Obtener Espada de Madera
		system("cls");
		sonido.item();
		color.negroGris();
		arte.obtienes();
		cout << "\t      Espada de Madera (+1 daño)\n";
		arte.espada();
		arte.lineaSeparadora();
		// Efectuar e imprimir cambio en el daño
		//Agregar espada a la lista ligada (Inventario)
		insertarNodo("Espada de Madera");
		arte.lineaSeparadora();
		recorrerLista();
		arte.lineaSeparadora();
		jugador.setDano(jugador.getDano() + 1);
		cout << "\t\tDaño actual: " << jugador.getDano() << endl;
		arte.lineaSeparadora();
		system("pause");
		// Encuentro con DUENDE
		system("cls");
		sonido.decision();
		color.negroBlanco();
		arte.encuentro();
		arte.anciano();
		arte.lineaSeparadora();
		color.negroAzul();
		cout << "[ANCIANO]: ¡Oh, cuidado!\n";
		arte.lineaSeparadora();
		system("pause");
		color.negroBlanco();
		// DUENDE en pantalla
		system("cls");
		sonido.encuentro();
		arte.encuentro();
		cout << "¡Un DUENDE te ataca!\n";
		arte.lineaSeparadora();
		arte.duende();
		arte.lineaSeparadora();
		system("pause");
		// Crear DUENDE
		Enemigo duende("DUENDE",4,2); // 4 vida, 2 daño
		// Ejecutar pelea contra DUENDE
		ejecutarPelea(jugador, duende);
		// Evaluar si JUGADOR muerto
		if (jugador.getVidaActual() <= 0){
				break;
			}
		// Diálogo POST-ENCUENTRO con DUENDE
		system("cls");
		sonido.decision();
		color.negroBlanco();
		arte.encuentro();
		arte.anciano();
		arte.lineaSeparadora();
		color.negroAzul();
		cout << "[ANCIANO]: Gracias, joven. Toma esto:\n";
		arte.lineaSeparadora();
		system("pause");
		color.negroBlanco();
		// Obtener POCIÓN DE CURACIÓN
		system("cls");
		// TODO - 2: Agregar poción a la lista ligada (Inventario)
		arte.obtienes();
		cout << "\tPoción de curación\n\t(Restaura toda tu vida)\n";
		arte.pocion();
		arte.lineaSeparadora();
		insertarNodo("Poción de curación");
		arte.lineaSeparadora();
		recorrerLista();
		arte.lineaSeparadora();
		system("pause");
		// Diálogo POST-ITEM
		system("cls");
		sonido.decision();
		arte.encuentro();
		arte.anciano();
		arte.lineaSeparadora();
		color.negroAzul();
		cout << "[ANCIANO]: La poción se recargará después de\ncada dos batallas. Mucha suerte.\n";
		arte.lineaSeparadora();
		system("pause");
		color.negroBlanco();
		// Diálogo PRE ESCUDO DE MADERA
		system("cls");
		sonido.decision();
		arte.encuentro();
		arte.anciano();
		arte.lineaSeparadora();
		color.negroAzul();
		cout << "[ANCIANO]: El DUENDE parecía tener algo,\nsaquéalo.\n";
		arte.lineaSeparadora();
		system("pause");
		color.negroBlanco();
		// Obtener ESCUDO DE MADERA
		system("cls");
		// TODO - 3: Agregar escudo a la lista ligada (Inventario)
		sonido.item();
		arte.obtienes();
		cout << "\tEscudo de Madera\n\t(+1 Defensa)\n";
		arte.escudoMadera();
		arte.lineaSeparadora();
		insertarNodo("Escudo de Madera");
		arte.lineaSeparadora();
		recorrerLista();
		arte.lineaSeparadora();
		jugador.setDefensa(jugador.getDefensa() + 1);
		cout << "\t    Defensa actual: " << jugador.getDefensa() << endl;
		arte.lineaSeparadora();
		system("pause");
		// Continuar por la mazmorra
		Enemigo Vampiro("VAMPIRO",8,3);
		ejecutarPelea(jugador, Vampiro);
		if (jugador.getVidaActual() <= 0){
				break;
			}
			
		break;
	}
	
	return 0;
}