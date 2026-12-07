#include <iostream>
using namespace std;

void zad1() {
	struct struktura {
		int x;
		int y;
	};
	struktura wspol = { 76,89 };
	cout << "x = " << wspol.x << " y = " << wspol.y;

}

struct rectangle {
	int a;
	int b;
};
rectangle jeden = { 20,10 };
int zad2(rectangle r) {
	int pole;
	pole = jeden.a * jeden.b;
	return pole;
	
}
struct triangle {
	int a;
	int b;
	int c;
};
void trojkat_2(triangle* tmp);
void trojkat_2(triangle* tmp) {
		(*tmp).a = 3;
		(*tmp).b = 2;
		(*tmp).c = 1;
}

struct Ksiazka {
	string tytul;
	string autor;
	int rok_wydania;
	int strony = -1;
};
void zad4() {
	Ksiazka ksiegi[2] = { { "abc","xyz",1990,90 },
	{ "def","pgs",1890,190 } };
	for (int i = 0; i < 2;i++) {
		cout << "tytul: " << ksiegi[i].tytul << " autor: " << 
			ksiegi[i].autor << " rok wydania: " << ksiegi[i].rok_wydania
			<< " liczba stron: " << ksiegi[i].strony <<endl;
	}
}
int main()
{
	//zad1();
	rectangle r = { 20,10 };
	//cout << zad2(r);
	triangle trojkat_1 = { 30,20,10 };
	//zad 3
	/*
	trojkat_2(&trojkat_1);
	cout << trojkat_1.a;
	*/
	//zad4();






	return 0;
}
