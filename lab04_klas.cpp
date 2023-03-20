#include <iostream>
#include <cmath>
#include <ctime>
#include <iomanip>
#include <string>
#include <iostream>
#include <vector>

using namespace std;
class TestPiszaniaKlasy {
public:
    void Drukuj() {
       cout << "Wydruk dziala"<<endl;
       cout << "Liczba calkowita: " << liczba_calkowita <<endl;
       cout << "Liczba zmiennoprzecinkowa: " << liczba_zmiennoprzecinkowa << endl;
       cout << "Zmienna znakowa: " << zmienna_znakowa << endl;
       cout << "Zmienna logiczna: " << (zmienna_logiczna ? "true" : "false") << endl;
    }



    void SetPrywatne(const int& liczba) {
        pole_prywatne = liczba;
    }

    int GetPrywatne() {
        return pole_prywatne;


    }
    void Zapis(char znaczek, bool bolek) {
        this->zmienna_znakowa = znaczek;
        this->zmienna_logiczna = bolek;
    }

    static string zmienna_statyczna;

public:
    int liczba_calkowita;
    float liczba_zmiennoprzecinkowa;
    string zdanie;

private:
    char zmienna_znakowa;
    bool zmienna_logiczna;
    int pole_prywatne;

 
};

    string TestPiszaniaKlasy::zmienna_statyczna = "";

int main()
{
      int const  ilosc = 5;
    std::vector<TestPiszaniaKlasy> hirurgia(ilosc);
    int prywaciarz;
    bool logika;
    char znaczek;
    string text;

    for (int i = 0; i < ilosc; i++)
    {
        cout << "Podaj wartosc int: ";
        cin >> hirurgia[i].liczba_calkowita;
        cout << "Podaj wartosc zmiennoprzecinkowa ";
        cin >> hirurgia[i].liczba_zmiennoprzecinkowa;

        cout << "Podaj jakis znaczek ";
        cin >> znaczek;
        cout << "podaj 1 lub 0 ; 1- true; 2-false  ";
        cin >> logika;
        hirurgia[i].Zapis(znaczek, logika);

        cout << "Podaj liczbe calkowita ";
        cin >> prywaciarz;
        hirurgia[i].SetPrywatne(prywaciarz);

        if (i == 0) {
            cout << "Na koniec podaj jakis tekst: ";
            cin.ignore();
            getline(cin, text);
            hirurgia[i].zdanie = text;
        }
    }

    for (int i = 0; i < ilosc; i++) {
        hirurgia[i].Drukuj();
        cout << endl << endl;
        cout << "getLiczba() = " << hirurgia[i].GetPrywatne() << endl;
        cout << endl << endl;
        if (i == 2) {
            cout << "Zawartosc statycznej zmiennej tekstowej: " << hirurgia[i].zdanie << endl;
        }
    }
}

