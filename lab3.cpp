#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>
#include <string>
#define K 15

void zadanie1();
void zadanie2();
using namespace std;

int main()
{
    zadanie1();
    zadanie2();
    return 0;
}

void zadanie1()
{
    char znak;
    int D;
    double Z1, Z2;

    cout << "Wprowadz znak: ";
    cin >> znak;

    cout << "Wprowadz liczbe calkowita dodatnia D: ";
    cin >> D;

    cout << "Wprowadz liczby zmiennoprzecinkowe Z1 i Z2: ";
    cin >> Z1 >> Z2;

    int tablicaStatyczna[K];
    tablicaStatyczna[0] = D;
    for (int i = 0; i < K; i++) { 
        tablicaStatyczna[i] = D - 3 * i; }

    vector<int> tablicaDynamiczna(D);
    for (int i = 0; i < D; i++) {
        tablicaDynamiczna[i] = 100 + i;
    }

    string tekst;
    cout << "Wprowadz linie tekstu: ";
    cin.ignore(1);
    getline(cin, tekst);

    ofstream plik("Zapis_testowy.txt");
    if (plik.is_open()) {
        // Zapisywanie danych do pliku
        plik << sqrt(Z1) << endl;
        plik << pow(Z2, 3) << endl;
        plik << znak << endl;

        for (int i = 0; i < K; i++) {
            plik << tablicaStatyczna[i] << " ";
        }
        plik << endl;

        plik << D << endl;

        for (int i = 0; i < D; i++) {
            plik << tablicaDynamiczna[i] << " ";
        }
        plik << endl;

        plik << tekst << endl;
        tablicaDynamiczna.clear();
        plik.close();
        cout << "Zapisano dane do pliku Zapis_testowy.txt." << endl;
    }
    else {
        cout << "Nie udalo sie otworzyc pliku." << endl;
    }
}


void zadanie2()
{
    ifstream plik("Zapis_testowy.txt");
    if (plik.is_open()) {
        double liczba1, liczba2;
        char znak;
        int tablicaStatyczna[K];
        int rozmiarTablicyDynamicznej;
        vector<int> tablicaDynamiczna;
        string tekst;

        // Odczyt danych z pliku
        plik >> liczba1;
        plik >> liczba2;
        plik >> znak;

        for (int i = 0; i < K; i++) {
            plik >> tablicaStatyczna[i];
        }

        plik >> rozmiarTablicyDynamicznej;
        tablicaDynamiczna = vector<int>(rozmiarTablicyDynamicznej);
        for (int i = 0; i < rozmiarTablicyDynamicznej; i++) {
            plik >> tablicaDynamiczna[i];
        }

        plik.ignore(2);
        getline(plik, tekst);

        plik.close();

        // Wyświetlanie odczytanych danych
        cout << "Odczytane dane z pliku:" << endl;
        cout << "Liczba 1: " << liczba1 << endl;
        cout << "Liczba 2: " << liczba2 << endl;
        cout << "Znak: ";
        for (int i = 0; i < 10; i++) {
            cout << znak;
        }
        cout << endl;

        cout << "Tablica statyczna: ";
        for (int i = 0; i < K; i++) {
            cout << tablicaStatyczna[i] << " ";
        }
        cout << endl;

        cout << "Rozmiar tablicy dynamicznej: " << rozmiarTablicyDynamicznej << endl;
        cout << "Tablica dynamiczna: ";
        for (int i = 0; i < rozmiarTablicyDynamicznej; i++) {
            cout << tablicaDynamiczna[i] << " ";
        }
        cout << endl;

        cout << "Tekst: " << tekst << endl;
        tablicaDynamiczna.clear();
        plik.close();
    }
    else {
        cout << "Nie udalo sie otworzyc pliku." << endl;
    }
}


