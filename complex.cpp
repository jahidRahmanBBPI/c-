#include<iostream>
using namespace std;

class Complex {
private:
    float real, img;

public:
    Complex() {
        // cout << "Constructor Called" << endl;
    }
    Complex(float r, float i){
        real = r;
        img = i;
        // cout<<"Object Initialized."<<endl;
    }
    friend Complex sum(Complex & s1, Complex & s2){
        Complex s;
        s.real = s1.real + s2.real;
        s.img = s1.img + s2.img;
        return s;
    }

    void display(){
        cout <<real << "+" << img <<"i"<<endl;
    }
};

int main() {
    Complex c1(2,3), c2(3,5), c3;
    c3 = sum(c1, c2);
    c3.display();
    return 0;
}