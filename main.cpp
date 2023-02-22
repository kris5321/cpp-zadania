#include <iostream>
#include <cmath>
#include <ctime>
#include <iomanip>

using namespace std;


void zadanie1_matematyka();
void zadanie1_polski();
void zadanie1_10();
void zadanie2_glowny();
void zadanie2_drukowanie(int tab1[],int rozmiar);
void zadanie2_ustawiajace(int tab1[],int rozmiar);
void zadanie3_glowny();
struct zadanie3
{
    int a,b,suma,iloczyn;
    float srednia;
};
void zadanie3_wczytaj(zadanie3 *struktura);
void zadanie3_oblicz(zadanie3 *struktura);
void zadanie3_drukuj(const zadanie3 struktura);
void zadanie4();
void zadanie5();
int main()
{
  cout <<"Zadanie 1"<<endl;
  zadanie1_matematyka();
  zadanie1_polski();
  zadanie1_10();
  cout << "Zadanie 2 "<<endl;
  zadanie2_glowny();
  cout << "Zadanie 3 "<<endl;
  zadanie3_glowny();
  cout << "Zadanie 4 "<<endl;
  zadanie4();
  cout << "Zadanie 5 "<<endl;
  zadanie5();

}
void zadanie1_matematyka()
{
    int a ,b ,c ;
    double srednia;
    cout <<"Podaj 3 liczby calkowite: ";
    cin >> a;
    cin >> b;
    cin >> c;
    srednia=(float)(a+b+c)/3;

    cout << "Srednia wynosi:" <<srednia  << endl;
}
void zadanie1_polski()
{
    string zdanie;
    cout << "Podaj zdanie ";
    cin.ignore(1);
    getline(cin,zdanie);
    cout <<"Ilosc znakow" <<zdanie.length() <<endl;
}
void zadanie1_10()
{
    for (int i = 1; i < 1000000; i*=10)
    {
        cout.width(7);
        cout << i << endl ;
    }
}
void zadanie2_glowny()
{
    const int rozmiar=100;
    int tab1[rozmiar];
    zadanie2_ustawiajace(tab1,rozmiar);
    zadanie2_drukowanie(tab1,rozmiar);
}
void zadanie2_drukowanie(int tab1[],int rozmiar)
{
    for (int i=0;i <rozmiar;i++)
    {
        cout << tab1[i] <<" ";
    }
    cout << endl;
}
void zadanie2_ustawiajace(int tab1[],int rozmiar)
{
    int wartosc=10;
    for(int i=0 ; i < rozmiar;i++ )
    {
        tab1[i]=wartosc;
        wartosc+=5;
    }
}
void zadanie3_glowny()
{
    zadanie3 struktura;
    zadanie3_wczytaj(&struktura);
    zadanie3_oblicz(&struktura);
    zadanie3_drukuj(struktura);

}
void zadanie3_wczytaj(zadanie3 *struktura)
{
    cout <<"podaj a: ";
    cin >>(*struktura).a;
    cout <<"podaj b: ";
    cin >>(*struktura).b;

}
void zadanie3_oblicz(zadanie3 *struktura)
{
    struktura->suma=struktura->a+struktura->b;
    struktura->iloczyn=struktura->a*struktura->b;
    struktura->srednia=(float)(struktura->a*struktura->b)/2;
}
void zadanie3_drukuj(const zadanie3 struktura)
{
 cout << "liczba a : " <<struktura.a <<endl;
 cout << "liczba b : " <<struktura.b <<endl;
 cout << "liczba suma : " <<struktura.suma <<endl;
 cout << "liczba iloczyn : " <<struktura.iloczyn <<endl;
 cout << "liczba srednia : " <<struktura.srednia <<endl;
}
void zadanie4()
{
    int tab2[16][16];
       for (int i = 0; i < 8; i++)
       {
           for (int j = 0; j < 16 - i * 2; j++)
           {
               tab2[j + i][i] = i;
               tab2[i][j + i] = i;
               tab2[j + i][15 - i] = i;
               tab2[15 - i][j + i] = i;
           }
         }
    for(int i=0;i<16;i++)
    {
       for(int j=0;j<16;j++)
       {
        cout <<tab2[i][j]<<" ";
       }
      cout << endl;
    }
}
void zadanie5()
{
    string tekst;
    string suma_c;
    string s_tekst;
    int suma=0;
    cout <<"Podaj tekst lub cyfry ";
    cin.ignore(1);
   getline(cin,tekst);
    cout << tekst<< endl;
    for(char c: tekst)
    {
        if(isdigit(c))
        {
            suma+=stoi(string(1,c));
            suma_c+=c;
        }
        else
        {
           s_tekst +=c;
        }
    }
    cout <<"Suma cyfr: " <<suma <<endl;
    cout <<"Ciag cyfr: " <<suma_c <<endl;
    cout <<"Ciag Wyrazow: " <<s_tekst <<endl;
}

