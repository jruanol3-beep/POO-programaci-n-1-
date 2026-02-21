#include <iostream>
using namespace std;

class Persona{
	protected:
		string nombres, apellidos, direccion;
		int telefono;
	
	public:
		Persona(){
		}
		Persona(string nom, string ape, string dir, int tel){
			nombres = nom;
			apellidos = ape;
			direccion = dir;
			telefono = tel;
		}

		void mostrar(){
			cout << "Nombres: "   << nombres   << endl;
			cout << "Apellidos: " << apellidos << endl;
			cout << "Direccion: " << direccion << endl;
			cout << "Telefono: "  << telefono  << endl;
		}
};
