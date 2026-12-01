#include <iostream>
#include <string>
#include <vector>

using namespace std; 

//Historial medic

class HistorialMedic {
private: 
	bool esterilitzacio; 
	string malalties; 
	vector<string> vacunes; 

public: 
	HistorialMedic() : esterilitzacio(false), malalties("cap")
	{	}
	HistorialMedic (bool esterilitzacio, string malalties, vector<string> vacunes = {})
		: esterilitzacio(esterilitzacio), malalties(malalties), vacunes(vacunes) { }
	void setEsterilitzat(bool estat) 
	{
		esterilitzacio = estat;
	}
	void afegirVacuna(string vacuna) 
	{
		vacunes.push_back(vacuna); //correció amb gemeni
	}
	void mostrarHistorial() const {}

};

// ANIMAL 
class Animal {
protected:
	int ID; 
	string nom; 
	bool adoptat; 
	HistorialMedic historial; //corregit per gemini
	string grandaria; 
	int edat; 
	string alimentacio; 

public:
	Animal (int id, string nom, string grandaria, int edat, string alimentacio, HistorialMedic historial)
		: ID(id), nom(nom), adoptat(false), historial(historial), grandaria(grandaria), edat(edat), alimentacio(alimentacio)
	{ }

	virtual ~Animal()
	{ }

	int getId() const { return ID; }
	string getNom() const { return nom; }
	bool isAdoptat() const { return adoptat; }
	void setAdoptat(bool estat) { adoptat = estat; }
	HistorialMedic getHistorial() { return historial; }

	virtual void mostrar_rutina_diaria() const = 0;

};

// Gat i Gos
class Gat : public Animal {
private: 
	bool testLeucemia; 
	string pelatge; 

public: 
	Gat(int id, string nom, int edat, string grandaria, string alimentacio, HistorialMedic historial, bool testLeucimia, string pelatge)
		: Animal(id, nom, grandaria, edat, alimentacio, historial), testLeucemia(testLeucemia), pelatge(pelatge){ }
	void mostrar_rutina_diaria() const {}

};

class Gos : public Animal {
private:
	double temps_passeig;
	string nivell_energia;
public:
	Gos (int id, string nom, int edat, string grandaria, string alimentacio, HistorialMedic historial, double temps_passeig, string nivell_energia)
		: Animal (id, nom, grandaria, edat, alimentacio, historial), temps_passeig(temps_passeig), nivell_energia(nivell_energia){ }
	void mostrar_rutina_diaria() const {}

};

// Cuidador
class Cuidador {
private: 
	string DNI; 
	string nom; 
	string torn; 
	vector <Animal*> assignats; 

public: 
	Cuidador(string dni, string nom, string torn)
		: DNI (dni), nom(nom), torn(torn) { }
	string getDNI() const { return DNI; }
	string getNom() const { return nom; }
	string getTorn() const { return torn; }

	void assignarAnimal(Animal* animal)
	{
		assignats.push_back(animal); //no molt clar 
	}
	void mostrarAssignats() const {}
};

// Adoptant
class Adoptant {
private:
	string nom; 
	string DNI; 
	int telefon; 

public: 
	Adoptant(string dni, string nom, int telefon)
		: nom(nom), DNI(dni), telefon(telefon) { }

	string getDNI() const { return DNI; }
	string getNom() const { return nom; }

};

// Adopcio
class Adopcio {
private:
	string idAdopcio;
	string data;
	Animal* animal;
	Adoptant* adoptant; // punteros cuestaa

public:
	Adopcio (string idA, string data, Animal* animal, Adoptant* adoptant)
		: idAdopcio(idA), data(data), animal(animal), adoptant(adoptant) { }

	void mostrar_detalls() const {}
};

// REFUGI
class Refugi {
private:
	string nom; 
	vector<Animal*> animals;
	vector<Cuidador> cuidadors;
	vector<Adoptant> adoptants;
	vector<Adopcio> adopcions;

public:
	Refugi(string nom): nom(nom) {}
	// vectors amb ajuda 
	~Refugi() {
		for (Animal* a : animals) {
			delete a;
		}
		animals.clear();
	}
	void registrarAnimal(Animal*animal)
	{ }
	void registrarCuidador(Cuidador cuidador)
	{ }
	void registrarAdoptant(Adoptant adoptant)
	{ }
	void eliminarAnimal(int id)
	{ }
	void eliminarCuidador(string DNI)
	{ }
	void eliminarAdoptant(string DNI)
	{ }
	void mostrarAnimals() const
	{ }
	void filtrarAnimals(string especie, bool nomesDisponibles) const
	{ }
	void assigarCuidador(int idAnimal, string DniCuidador)
	{ }
	void registrarAdopcio(int idAnimal, string DniAdoptant, string data)
	{ }

};

int main()
{

}