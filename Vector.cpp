#include<iostream>
#include "Vector.h"
using namespace std;

Vector::Vector() :size(20), len(0) { p = new int[size]; }
Vector::Vector(size_t N) :size(N), len(0) { p = new int[size]; }
Vector::Vector(Vector& a) :size(a.size), len(a.len) {
	p = new int[size];
	for (int i = 0; i < len; i++) {
		p[i] = a.p[i];

	}
}
Vector::~Vector() { delete[] p; }
void Vector::Print() {
	for (int i = 0; i < len; i++) {
	
		cout << p[i] << " ";
	}
	cout<<endl;
}
void Vector::Push(int x) {

	if (len == size) {
		size *= 2;
		int* temp = new int[size];
		for (int i = 0; i < len; i++) {
			temp[i] = p[i];

		}
		delete[]p;
		p = temp;
		
	}
	p[len++] = x;


}