#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Proba {
public:
    int liczbac;
    double liczbaz;

    Proba() : numer(1), text("FALSZ"), prawda(false) {
        cout << "Utworzono obiekt " << numer << endl;
        licznik++;
    }

    Proba(int intN) : liczbac(intN), liczbaz(sqrt(intN)), numer(2), text("FALSZ"), prawda(false) {
        cout << "Utworzono obiekt " << numer << endl;
        licznik++;
    }

    Proba(int intN, double floatP, bool boolT) :
        liczbac(intN), liczbaz(floatP), prawda(boolT), numer(3), text(boolT ? "PRAWDA" : "FALSZ") {
        cout << "Utworzono obiekt " << numer << endl;
        licznik++;
    }

    Proba(int intN, double floatP, bool boolT, int numerN) :
        liczbac(intN), liczbaz(floatP), prawda(boolT), numer(numerN), text(boolT ? "PRAWDA" : "FALSZ") {
        cout << "Utworzono obiekt " << numer << endl;
        licznik++;
    }

    ~Proba() {
        cout << "Zniszczono obiekt " << numer << endl;
        licznik--;
    }

private:
    const int numer;
    std::string text;
    bool prawda;

    static int licznik;

    friend int main();
};

int Proba::licznik = 0;

int main() {
    cout << "Liczba obiektow: " << Proba::licznik << endl;

    Proba obj1;
    cout << "Liczba obiektow: " << Proba::licznik << endl;

    Proba obj2(25);
    cout << "Liczba obiektow: " << Proba::licznik << endl;

    Proba obj3(10, 2.5, true);
    cout << "Liczba obiektow: " << Proba::licznik << endl;

    Proba obj4(7, 1.8, false, 4444);
    cout << "Liczba obiektow: " << Proba::licznik << endl;

    return 0;
}
