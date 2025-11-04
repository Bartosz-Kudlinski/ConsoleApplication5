#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{   
    //Zadanie1
    /*
    int liczby[10];
    for (int i = 0; i < 10; ++i) {
        cout << "Podaj liczbe nr " << i + 1 << ": ";
        cin >> liczby[i];
    }
    for (int i = 9; i >= 0; --i) {
        cout << liczby[i] << " ";
    }
    */

    //Zadanie2
    /*
    int tab[100];
    tab[0] = 0;
    tab[1] = 1;
    int n;
    cout << "Ile liczb chcesz wyznaczyc: ";
    cin >> n;
    
    for (int i = 2; i < n; i++) {
        tab[i]=tab[i-1]+tab[i-2];
        cout << tab[i]<<endl;
    }
    */

    //Zadanie3
    srand(time(0));
    int tab[10];
    int dodawanie = 0;
    int srednia = 0;
    int min = 1000;
    int max = 0;
    for (int i = 0; i < 10; i++) {
        tab[i] = rand() % 101;
        cout << tab[i] << endl;

        dodawanie += tab[i];
    }
    cout << "Wynik dodawania to: " << dodawanie << endl;
    srednia = dodawanie / 10;
    cout << "Wynik sredniej arytmetycznej to: " << srednia << endl;

    for (int i = 0; i < 10; i++) {
        if (max < tab[i]) {
            max = tab[i];
        }

    }

    for (int i = 0; i < 10; i++) {
        if (min > tab[i]) {
            min = tab[i];
        }

    }

    cout << "Najmniejsza wartosc tablicy to: " << min <<endl;
    cout << "Najwieksza wartosc tablicy to: " << max << endl;

    //Zadanie4
    //Napisz program, który prosi użytkownika o podanie 
    // wymiaru macierzy
    // (użytkownik określa liczbę wierszy i kolumn),
    // następnie program prosi użytkownika o wprowadzenie 
    // wartości dla poszczególnych komórek 
    // zadanej macierzy i wyświetla ją.

    int x, y;
    cout << "Podaj liczbe kolumn: ";
    cin >> x;

    return 0;
}


