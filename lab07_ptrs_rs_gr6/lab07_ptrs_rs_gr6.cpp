#include <iostream>;
using namespace std;

int k = 10;
int l = 20;
void swap(int* x, int* y);
void swapg();

int main() {
	/*//Zadanie2.1 i zadanie 2.2
	const int size = 3;
	int tab[size] = { 0, 1, 2 };

	for (int i = 0; i < size; i++) {
		cout << "Nr indeksu: " << i << "\tWartosc: " << tab[i] << endl;
	}

	//int* ptr[size];
	int* p = tab;
	for (int i = 0; i < size; i++) {
		//ptr[i] = &tab[i];
		cout << "Indeks: " << i << "Adres: " << p << " Wartoœæ: " << *p << endl;
		p++;
		}*/
	/*Zadanie 2.3
	int a = 10;
	int b = 20;
	
	cout << "Zamiana z wykorzystaniem funkcji: " << endl;
	cout << "Przed zamiana: " << endl;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	cout << "Po zamianie: " << endl;
	swap(&a, &b);
	

	cout << "Na zmiennych globalnych (k, l): " << endl;
	cout << "Przed zamiana: " << endl;
	cout << "k = " << k << endl;
	cout << "l = " << l << endl;
	cout << "Po zamianie: " << endl;
	swapg();*/
	
	// Zad 1.
	int a;
	int* ptr;
	ptr = &a;
	cout << "Podaj liczbe calkowita: ";
	cin >> *ptr;
	a = *ptr;
	cout << "Wartosc zmiennej: " << a << endl;


}
void swapg() {
	int m;
	m = k;
	k = l;
	l = m;
	cout << "k = " << k << endl;
	cout << "l = " << l << endl;

}
void swap(int* x, int* y) {
	int z;
	z = *x;
	*x = *y;
	*y = z;
	cout << "a = " << *x << endl;
	cout << "b = " << *y << endl;
}