#include<iostream>
using namespace std;

class Base1{
public: 
	int x;
	Base1(){
		x=1;
	}
};

class Base2{
public: 
	int x;
	Base2(){
		x=2;
	}
};


class Derivada: public Base1, public Base2{
public:
	int z;
	int y;
	int x;
	Derivada(){
		z=3;
		x=Base1::x;
		y=Base2::x;
	}
};


int main(){
	Derivada obj;
	cout << obj.x << endl;
	cout << obj.y << endl;
	cout << obj.z << endl;
	cout << obj.Base1::x << endl;
	cout << obj.Base2::x << endl;
}
