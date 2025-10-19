#include <iostream>
#include <string>
#include <cstring>

using namespace std;

// Clasa 1: Masina
class Masina {
public:
    // Atribute normale
    string marca;
    int anFabricatie;

    // Atribute statice
    static int numarTotalMasini;

    // Atribute constante
    const int numarRoti;
    const string tipCombustibil;

    // Pointer pentru HEAP
    double* consumMediu;

    // Constructori
    Masina() : numarRoti(4), tipCombustibil("benzina") {
        marca = "Necunoscuta";
        anFabricatie = 2020;
        consumMediu = new double(7.5);
        numarTotalMasini++;
        cout << "Constructor fara parametri Masina" << endl;
    }

    Masina(string m) : numarRoti(4), tipCombustibil("motorina") {
        marca = m;
        anFabricatie = 2021;
        consumMediu = new double(6.8);
        numarTotalMasini++;
        cout << "Constructor cu 1 parametru Masina" << endl;
    }

    Masina(string m, int an, double consum) : numarRoti(4), tipCombustibil("hibrid") {
        marca = m;
        anFabricatie = an;
        consumMediu = new double(consum);
        numarTotalMasini++;
        cout << "Constructor cu 3 parametri Masina" << endl;
    }

    // Destructor
    ~Masina() {
        delete consumMediu;
        numarTotalMasini--;
    }

    // Functie statica
    static int getNumarMasini() {
        return numarTotalMasini;
    }

    // Functie afisare
    void afisare() {
        cout << "Masina: " << marca << ", An: " << anFabricatie
            << ", Roti: " << numarRoti << ", Combustibil: " << tipCombustibil
            << ", Consum: " << *consumMediu << "l/100km" << endl;
    }
};

// Initializare atribut static Masina
int Masina::numarTotalMasini = 0;

// Clasa 2: Calculator
class Calculator {
public:
    // Atribute normale
    string procesor;
    int memorieRAM;

    // Atribute statice
    static int numarTotalCalculatoare;

    // Atribute constante
    const string tipArhitectura;
    const int garantie;

    // Pointer pentru HEAP
    double* pret;

    // Constructori
    Calculator() : tipArhitectura("x64"), garantie(24) {
        procesor = "Intel i5";
        memorieRAM = 8;
        pret = new double(2500.0);
        numarTotalCalculatoare++;
        cout << "Constructor fara parametri Calculator" << endl;
    }

    Calculator(string proc) : tipArhitectura("x86"), garantie(12) {
        procesor = proc;
        memorieRAM = 4;
        pret = new double(1500.0);
        numarTotalCalculatoare++;
        cout << "Constructor cu 1 parametru Calculator" << endl;
    }

    Calculator(string proc, int ram, double p) : tipArhitectura("ARM"), garantie(36) {
        procesor = proc;
        memorieRAM = ram;
        pret = new double(p);
        numarTotalCalculatoare++;
        cout << "Constructor cu 3 parametri Calculator" << endl;
    }

    // Destructor
    ~Calculator() {
        delete pret;
        numarTotalCalculatoare--;
    }

    // Functie statica
    static double calculPretMediu(double total, int numar) {
        if (numar > 0) return total / numar;
        return 0;
    }

    // Functie afisare
    void afisare() {
        cout << "Calculator: " << procesor << ", RAM: " << memorieRAM << "GB"
            << ", Arhitectura: " << tipArhitectura << ", Garantie: " << garantie << " luni"
            << ", Pret: " << *pret << " RON" << endl;
    }
};

// Initializare atribut static Calculator
int Calculator::numarTotalCalculatoare = 0;

// Clasa 3: Componenta
class Componenta {
public:
    // Atribute normale
    string nume;
    string producator;

    // Atribute statice
    static int numarTotalComponente;

    // Atribute constante
    const string categorie;
    const int stockMinim;

    // Pointer pentru HEAP
    int* codProdus;

    // Constructori
    Componenta() : categorie("Hardware"), stockMinim(10) {
        nume = "Placa de baza";
        producator = "ASUS";
        codProdus = new int(1001);
        numarTotalComponente++;
        cout << "Constructor fara parametri Componenta" << endl;
    }

    Componenta(string n) : categorie("Software"), stockMinim(5) {
        nume = n;
        producator = "Microsoft";
        codProdus = new int(2001);
        numarTotalComponente++;
        cout << "Constructor cu 1 parametru Componenta" << endl;
    }

    Componenta(string n, string prod, int cod) : categorie("Periferice"), stockMinim(15) {
        nume = n;
        producator = prod;
        codProdus = new int(cod);
        numarTotalComponente++;
        cout << "Constructor cu 3 parametri Componenta" << endl;
    }

    // Destructor
    ~Componenta() {
        delete codProdus;
        numarTotalComponente--;
    }

    // Functie statica
    static bool verificaStoc(int stocActual, int stocMinim) {
        return stocActual >= stocMinim;
    }

    // Functie afisare
    void afisare() {
        cout << "Componenta: " << nume << ", Producator: " << producator
            << ", Categorie: " << categorie << ", Stock minim: " << stockMinim
            << ", Cod produs: " << *codProdus << endl;
    }
};

// Initializare atribut static Componenta
int Componenta::numarTotalComponente = 0;

// Functia main
int main() {
    cout << "=== TESTARE CLASE - MAGAZIN COMPONENTE ===" << endl << endl;

    // Testare clasa Masina
    cout << "--- CLASA MASINA ---" << endl;
    Masina m1;  // Constructor fara parametri
    Masina m2("Dacia");  // Constructor cu 1 parametru
    Masina m3("BMW", 2023, 8.2);  // Constructor cu 3 parametri

    m1.afisare();
    m2.afisare();
    m3.afisare();

    cout << "Numar total masini: " << Masina::getNumarMasini() << endl << endl;

    // Testare clasa Calculator
    cout << "--- CLASA CALCULATOR ---" << endl;
    Calculator c1;  // Constructor fara parametri
    Calculator c2("AMD Ryzen 7");  // Constructor cu 1 parametru
    Calculator c3("Intel i7", 16, 4200.0);  // Constructor cu 3 parametri

    c1.afisare();
    c2.afisare();
    c3.afisare();

    cout << "Pret mediu calculatoare: " << Calculator::calculPretMediu(8200.0, 3) << " RON" << endl << endl;

    // Testare clasa Componenta
    cout << "--- CLASA COMPONENTA ---" << endl;
    Componenta comp1;  // Constructor fara parametri
    Componenta comp2("Windows 11");  // Constructor cu 1 parametru
    Componenta comp3("Mouse Gaming", "Logitech", 3001);  // Constructor cu 3 parametri

    comp1.afisare();
    comp2.afisare();
    comp3.afisare();

    cout << "Verificare stoc (20 vs 10): " << (Componenta::verificaStoc(20, 10) ? "SUFICIENT" : "INSUFICIENT") << endl;
    cout << "Numar total componente: " << Componenta::numarTotalComponente << endl << endl;

    cout << "=== TESTARE COMPLETA ===" << endl;

    return 0;
}