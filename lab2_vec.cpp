#include <iostream>
#include <vector>



using namespace std;
void kod_glowny1();
void drukuj_v1(vector<float> vec_liczba);
void wczytaj_v1(vector<float>& vec_liczba);
void drukuj_v2(vector<float> vec_liczba2);
void kod_glowny2();

int main()
{
    kod_glowny1();
    kod_glowny2();

    return 0;
}
void drukuj_v1(std::vector<float> vec_liczba)
{

    for (float liczba : vec_liczba) {
        cout << liczba << " "<<endl;
    }
    cout << endl;
}
void wczytaj_v1(vector<float>& vec_liczba)
{
    cout << "Podaj kolejno cztery liczby: " << endl;
    double liczba;
    for (int i = 0; i < 4; i++) {
        cin >> liczba;
        vec_liczba.push_back(liczba);
    }
}

void kod_glowny1()
{
    cout << "Zadanie 1 " << endl;
    vector<float> vec_liczba;

    wczytaj_v1(vec_liczba);

    cout << "Wielkosc vektora: " << vec_liczba.size() << endl;
    cout << "wektory w srodku: " << endl;
    drukuj_v1(vec_liczba);

    vec_liczba.pop_back();
    vec_liczba.pop_back();

    vec_liczba[1] = 55.66;

    cout << "Oto nowy rozmiar wektora: " << vec_liczba.size() << endl;
    drukuj_v1(vec_liczba);

}

void drukuj_v2(vector<float> vec_liczba2)
{
    for (float liczba : vec_liczba2) {
        cout << liczba << endl;
    }
    cout << endl;
}


void kod_glowny2()
{
    for (int i = 0; i < 5; i++)
    {
        cout << endl;
    }
    cout << "Zadanie 2 " << endl;

    int rozmiar_v2;
    cout << "Podaj rozmiar  " << endl;
    cin >> rozmiar_v2;

    vector<float> vec_liczba2(rozmiar_v2);

    cout << "Podaj liczby: " << endl;
    for (int i = 0; i < rozmiar_v2; i++) {
        cin >> vec_liczba2[i];
    }

    cout << "Vektor: " << endl;
    drukuj_v2(vec_liczba2);

    float f1, f2, f3;
    cout << "podaj liczby do vektora " << endl;
    cin >> f1 >> f2 >> f3;

    vec_liczba2.insert(vec_liczba2.begin() + 3, f1);
    vec_liczba2.insert(vec_liczba2.begin() + 2, f2);
    vec_liczba2.insert(vec_liczba2.begin() + 1, f3);

    cout << "Nowy rozmiar : " << endl;
    drukuj_v2(vec_liczba2);

    int usun;
    cout << "Podaj jakas cyfre o ile usunac " << endl;
    cin >> usun;
    cout << endl;
    vec_liczba2.erase(vec_liczba2.begin() + usun);

    cout << "pozostale vektory " << endl;
    drukuj_v2(vec_liczba2);

    int rozmiar_v2_2;
    cout << "podaj liczbe " << endl;
    cin >> rozmiar_v2_2;
    vec_liczba2.resize(rozmiar_v2_2);

    cout << "Zmiaana rozmiaru " << endl;
    drukuj_v2(vec_liczba2);
}


