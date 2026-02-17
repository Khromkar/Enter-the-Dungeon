#include <iostream>
#include <String>
#include <locale.h>
using namespace std;

// Un tabular son 8 espacios
//    12345678|
// \t --------^  
// 6 tabular máximo. 46 caracteres ancho
class Arte{
	public:
	void lineaSeparadora(){
		cout << "+----------------------------------------------+\n";
	}

	void bienvenido(){
		lineaSeparadora();
		cout << "\t      BIENVENIDO, NAVEGANTE\t\n";
		lineaSeparadora();
		cout << "	      8\n";
		cout << "	     888\n";
		cout << "           8888\n";
		cout << "          88888\n";
		cout << "         888888\n";
		cout << "         888888\n";
		cout << "         888888\n";
		cout << "          8888888   o\n";
		cout << "              8    /|\\\n";
		cout << "     8888888888888888888\n";
		cout << "       888888888888888\n";
		lineaSeparadora();
		lineaSeparadora();
		cout << "\t      ¿CUÁL ES TU NOMBRE?\n";
		lineaSeparadora();
	}

	void bienvenidoMazmorra(){
		lineaSeparadora();
		cout << "\t      BIENVENIDO A LA MAZMORRA\n";
		lineaSeparadora();
	}
	
	void ataque(){
		lineaSeparadora();
		cout << "\t\t    ¡ATACAS!\n";
		lineaSeparadora();
		espada();
	}
	
	void defensa(){
		lineaSeparadora();
		cout << "\t\t  ¡DEFIENDES!\n";
		lineaSeparadora();
		escudo();
	}
	
	void resultado(){
		lineaSeparadora();
		cout << "\t     RESULTADO DEL ENCUENTRO\n";
		lineaSeparadora();
	}
	
	void anciano(){
		cout << "                  ___\n";
		cout << "             __  /___\\  __\n";
		cout << "            / _((\\o o/))_ \\\n";
		cout << "            \\ \\())(-)(()/ /\n";
		cout << "             ' \\(((()))/ '\n";
		cout << "            / ' \\)).))/ ' \\\n";
		cout << "           / _ \\ - | - /_  \\\n";
		cout << "          (   ( .;''';. .'  )\n";
		cout << "           \\\"  \\       /  \"/\n";
		cout << "            \\/  \\     /  \\/\n";
		cout << "             ('  '...' ' )\n";
	}
	
	void espada(){	
		cout << "\t\t       ^\n";
		cout << "\t\t      / \\\n";
		cout << "\t\t     | | |\n";
		cout << "\t\t     | | |\n";
		cout << "\t\t     | | |\n";
		cout << "\t\t     | | |\n";
		cout << "\t\t    =======\n";
		cout << "\t\t      |||\n";
		cout << "\t\t      |||\n";
		cout << "\t\t      |||\n";
		cout << "\t\t       o\n";
	}
	
	void escudo(){
		cout << "\t\t  |`-._/\\_.-`|\n";
		cout << "\t\t  |    ||    |\n";
		cout << "\t\t  |___o()o___|\n";
		cout << "\t\t  |__((<>))__|\n";
		cout << "\t\t  \\   o\\/o   /\n";
		cout << "\t\t   \\   ||   /\n";
		cout << "\t\t    \\  ||  /\n";
		cout << "\t\t     '.||.'\n";
	}
	
	void pocion(){
		cout << "\t      _____ \n";
		cout << "\t     `.___,' \n";
		cout << "\t     `.___,' \n";
		cout << "\t      <   > \n";
		cout << "\t       ) ( \n";
		cout << "\t      /`-.\\ \n";
		cout << "\t     /     \\ \n";
		cout << "\t    / _    _\\ \n";
		cout << "\t   :,' `-.' `: \n";
		cout << "\t   |         | \n";
		cout << "\t   :         ; \n";
		cout << "\t    \\       / \n";
		cout << "\t     `.___.' \n";
	}
	
	void escudoMadera(){
		cout << "           _ -  / -  _ \n";
		cout << "         -      /       - \n";
		cout << "       -        /         - \n";
		cout << "     -          /           - \n";
		cout << "    _           /            _ \n";
		cout << "    _           /             _ \n";
		cout << "  ( / / / / / / 0/ / / / / / / ) \n";
		cout << "  0 _           /            _ 0 \n";
		cout << "  #  _          /           _  # \n";
		cout << "  #   _         /          _   # \n";
		cout << "  #     _       /        _     # \n";
		cout << "  0        -  _ / _   -        0 \n";
		cout << " /I\\            0             /I\\ \n";
		cout << "//I\\\\           #            //I\\\\ \n";
		cout << "//I\\\\           #            //I\\\\ \n";
		cout << "//I\\\\           0            //I\\\\ \n";
		cout << " /I\\           /I\\            /I\\ \n";
		cout << "  v           //I\\\\            v \n";
		cout << "              //I\\\\ \n";
		cout << "              //I\\\\ \n";
		cout << "               /I\\ \n";
	}
	
	void duende(){
		cout << "            /\\(.-""-.)/\\ \n";
		cout << "        |\\  \\/      \\/  /|\n";
		cout << "        | \\ / =.  .= \\ / |\n";
		cout << "        \\( \\   o\\/o   / )/\n";
		cout << "         \\_, '-/  \\-' ,_/ \n";
		cout << "           /   \\__/   \\ \n";
		cout << "           \\ \\__/\\__/ / \n";
		cout << "         ___\\ \\|--|/ /___ \n";
		cout << "       /`    \\      /    `\\ \n";
		cout << "      /       '----'       \\ \n";
	}
	
	void puertaCerrada(){
		cout << "\t ______________ \n";
		cout << "\t|\\ ___________ /| \n";
		cout << "\t| |  _ _ _ _  | | \n";
		cout << "\t| | | | | | | | | \n";
		cout << "\t| | |-+-+-+-| | | \n";
		cout << "\t| | |-+-+=+%| | | \n";
		cout << "\t| | |_|_|_|_| | | \n";
		cout << "\t| |    ___    | | \n";
		cout << "\t| |   [___] ()| | \n";
		cout << "\t| |         ||| | \n";
		cout << "\t| |         ()| | \n";
		cout << "\t| |           | | \n";
		cout << "\t| |           | | \n";
		cout << "\t| |           | | \n";
		cout << "\t|_|___________|_| \n";
	}
	
	void puertaAbierta(){
		cout << "\t ______________ \n";
		cout << "\t|\\ ___________ /| \n";
		cout << "\t| |  /|,| |   | | \n";
		cout << "\t| | |,x,| |   | | \n";
		cout << "\t| | |,x,' |   | | \n";
		cout << "\t| | |,x   ,   | | \n";
		cout << "\t| | |/    |%==| | \n";
		cout << "\t| |    /] ,   | | \n";
		cout << "\t| |   [/ ()   | | \n";
		cout << "\t| |       |   | | \n";
		cout << "\t| |       |   | | \n";
		cout << "\t| |       |   | | \n";
		cout << "\t| |      ,'   | | \n";
		cout << "\t| |      ,'   | | \n";
		cout << "\t|_|,'_________|_| \n";
	}
	
	void calaveraDerrota(){
		cout << "                           ,--.\n";
		cout << "                          {    }\n";
		cout << "                          K,   }\n";
		cout << "                         /  `Y`\n";
		cout << "                    _   /   / \n";
		cout << "                   {_'-K.__/ \n";
		cout << "                     `/-.__L._\n";
		cout << "                     /  ' /`\\_}\n";
		cout << "                    /  ' / \n";
		cout << "            ____   /  ' / \n";
		cout << "     ,-'~~~~    ~~/  ' /_ \n";
		cout << "   ,'             ``~~~%%',\n";
		cout << "  (                     %  Y \n";
		cout << " {                      %% I \n";
		cout << "{      -                 %  `. \n";
		cout << "|       ',                %  ) \n";
		cout << "|        |   ,..__      __. Y \n";
		cout << "|    .,_./  Y ' / ^Y   J   )| \n";
		cout << "\\           |' /   |   |   || \n";
		cout << " \\          L_/    . _ (_,.'( \n";
		cout << "  \\,   ,      ^^""' / |      ) \n";
		cout << "    \\_  \\          /,L]     / \n";
		cout << "      '-_`-,       ` `   ./` \n";
		cout << "         `-(_            ) \n";
		cout << "             ^^\\..___,.--`";
	}
	
	void victoria(){
		cout << "                     /| \n";
		cout << "      _______________)|..  \n";
		cout << "    <'______________<(,_|) \n";
		cout << "               .((()))| )) << ¡VICTORIA! >> \n";
		cout << "               (======)| \\ \n";
		cout << "              ((( \"_\"()|_ \\ \n";
		cout << "             '()))(_)/_/ ' ) \n";
		cout << "             .--/_\\ /(  /./ \n";
		cout << "            /'._.--\\ .-(_/ \n";
		cout << "           / / )\\___:___) \n";
		cout << "          ( -.'.._  |  / \n";
		cout << "           \\  \\_\\ ( | ) \n";
		cout << "            '. /\\)_(_)| \n";
		cout << "              '-|  XX | \n";
		cout << "               %%%%%%%% \n";
		cout << "              / %%%%%%%\\ \n";
		cout << "             ( /.-'%%%. \\ \n";
		cout << "            /(.'   %%\\ :| \n";
		cout << "           / ,|    %  ) ) \n";
	}
	
/*	void calaveraDerrota(){
		cout << "    _,_ \n";
		cout << "  /7/Y/^\\ \n";
		cout << "  vuVV|C)|                        __ _ \n";
		cout << "    \\|^ /                       .'  Y '>, \n";
		cout << "    )| \\)                      / _   _   \\ \n";
		cout << "   //)|\\\\                      )(_) (_)(|} \n";
		cout << "  / ^| \\ \\                     {  4A   } / \n";
		cout << " //^| || \\\\                     \\uLuJJ/\\l \n";
		cout << ">//||| |\\\\\\|                    |3    p)/ \n";
		cout << "| \"\"\"\"\"  7/>l__ _____ ____      /nnm_n// \n";
		cout << "L>_   _-< 7/|_-__,__-)\\,__)(\".  \\_>-<_/D \n";
		cout << ")D\" Y \"c)  9)       //V     \\_\"-._.__G G_c__.-__<\" \n";
		cout << " | | |  |(|               < \"-._\"> _.G_.___)\\   \\7\\ \n";
		cout << "  \\\"=\" // |              (,\"-.__.|\\ \\<.__.-\" )   \\ \\ \n";
		cout << "   '---'  |              |,\"-.__\"| \\!\"-.__.-\".\\   \\ \\ \n";
		cout << "     |_;._/              (_\"-.__\"'\\ \\\"-.__.-\".|    \\_\\ \n";
		cout << "     )(\" V                \\\"-.__\"'|\\ \\-.__.-\".)     \\ \\ \n";
		cout << "        (                  \"-.__'\"\\_\\ \\.__.-\"./      \\ l \n";
		cout << "         )                  \".__\"\">>G\\ \\__.-\">        V ) \n";
		cout << "                                ""  G<\\ \\_.-\"        ./7 \n";
		cout << "                                     G<\\ \\          /// \n";
		cout << "                                ___  GD' \n";
		cout << "                           /  /             )E_>\" \n";
		cout << "                         _/  (             |  \\() \n";
		cout << "                        / \\ /              |  | \n";
	}*/
	
	void batalla(){
		lineaSeparadora();
		cout << "\t\t¡BATALLA!\n";
		lineaSeparadora();
	}
	
	void encuentro(){
		lineaSeparadora();
		cout << "\t\tENCUENTRO\n";
		lineaSeparadora();
	}
	
	void obtienes(){
		lineaSeparadora();
		cout << "\t\t¡OBTIENES UN OBJETO!\n";
		lineaSeparadora();
	}
	
	void caracterMAX(){
		cout << "123456781234567812345678123456781234567812345678\n";
	}
};

