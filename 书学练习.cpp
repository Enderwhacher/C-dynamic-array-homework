#include <ctime>
#include"Vector.h"
using namespace std;

int main() {
	Vector a;
	for (int i = 0; i < 40; i++) {
		a.Push(i);
	}
	Vector b(20);
	for (int i = 0; i < 20; i++) {
		b.Push(i);

	}
	b.Print();
	for (int i = 20; i < 40; i++) {
		b.Push(i);
	}
	Vector c(b);
	c.Print();
	return 0;
}