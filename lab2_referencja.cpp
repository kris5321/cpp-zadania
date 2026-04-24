#include <iostream>
#include <cmath>
#include <ctime>
#include <iomanip>
#include <string>
using namespace std;

#define K 12
struct zadanie3
{
	int a, b, suma, iloczyn;
	float srednia;
};
void glowny_zad1();
void ustawianie1(int& liczba, string& zdanie, int tab1[]);
void drukuj1(int& liczba, const string& zdanie, const int tab1[]);
void zadanie2();

void zadanie3_glowny();
void zadanie3_wczytaj(zadanie3& struktura);
void zadanie3_oblicz(zadanie3& struktura);
void zadanie3_drukuj(const zadanie3& struktura);


int main()
{

	glowny_zad1();
	 zadanie2();
	zadanie3_glowny();

}

void glowny_zad1()
{
	int liczba;
	string zdanie;
	int tab1[K];
	ustawianie1(liczba, zdanie, tab1);
	drukuj1(liczba, zdanie, tab1);
}
void ustawianie1(int& liczba, string& zdanie, int tab1[])
{
	cout << "Podaj liczbe" << endl;
	cin >> liczba;
	cout << "Podaj jakies zdanie" << endl;
	cin.ignore(1);
	getline(cin, zdanie);
	for (int i = 0; i < 12; i++)
	{
		cout << "Podaj jakas liczbe" << endl;
		cin >> tab1[i];
	}


}
void drukuj1(int& liczba, const string& zdanie, const int tab1[])
{
	cout << "Liczba to " << liczba << endl;
	cout << "Ciag wyrazow " << zdanie.c_str() << endl;
	for (int i = 0; i < 12; i++)
	{
		cout << "Liczba z tablica " << i << " " << tab1[i] << endl;
	}
}
void zadanie2()
{
	int  liczba2;
	cout << "Podaj liczbe dodatnia" << endl;
	cin >> liczba2;
	int* tab2 = new int[liczba2];
	for (int i = 0; i < liczba2; i++)
	{
		tab2[i] = 10 + (5 * i);
	}
	for (int i = 0; i < liczba2; i++)
	{
		cout << tab2[i] << " ";
	}
	cout << endl;

	int liczba2_2;
	cout << "Podaj liczbe dodatnia" << endl;
	cin >> liczba2_2;
	int* n_tab2 = new int[liczba2_2];

	if (liczba2_2 < liczba2)
	{

		for (int i = 0; i < liczba2_2; i++)
		{
			n_tab2[i] = tab2[i];
		}
		delete[] tab2;
		tab2 = n_tab2;
	}
	else 
	{
		for (int i = 0; i < liczba2; i++) 
		{
			n_tab2[i] = tab2[i];
		}
		for (int i = liczba2; i < liczba2_2; i++) {
			n_tab2[i] = 0;
		}
		delete[] tab2;
		tab2 = n_tab2;
	}

	for (int i = 0; i < liczba2_2; i++) {
		cout << tab2[i] << " ";
	}
	cout << endl;
	delete[] tab2;
}
void zadanie3_glowny()
{
	zadanie3 struktura;
	zadanie3_wczytaj(struktura);
	zadanie3_oblicz(struktura);
	zadanie3_drukuj(struktura);

}
void zadanie3_wczytaj(zadanie3& struktura)
{
	cout << "podaj a: ";
	cin >> struktura.a;
	cout << "podaj b: ";
	cin >> struktura.b;

}
void zadanie3_oblicz(zadanie3& struktura)
{
	struktura.suma = struktura.a + struktura.b;
	struktura.iloczyn = struktura.a * struktura.b;
	struktura.srednia = (float)(struktura.a + struktura.b) / 2.0;
}
void zadanie3_drukuj(const zadanie3& struktura)
{
	cout << "liczba a : " << struktura.a << endl;
	cout << "liczba b : " << struktura.b << endl;
	cout << "liczba suma : " << struktura.suma << endl;
	cout << "liczba iloczyn : " << struktura.iloczyn << endl;
	cout << "liczba srednia : " << struktura.srednia << endl;
}
