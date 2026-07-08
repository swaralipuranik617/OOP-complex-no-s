#include <iostream>
#include <string>
using namespace std;

class Complex {
    int real;
    int imag;

    public:
    Complex(int r,int i ){
        real = r;
        imag = i;
    }

    void display() {
        cout<<real<<"+"<<imag<<"i"<<endl;
    }


    void operator + (Complex &obj) {
        int resreal = this->real + obj.real;
        int resimag = this->imag + obj.imag;

        Complex c3(resreal,resimag);

        cout<<"res = ";
        c3.display();
    }
 };

 int main() {
    Complex c1(1,2);
    Complex c2(3,4);

    c1.display();
    c2.display();
    
    c1+c2;
 }

