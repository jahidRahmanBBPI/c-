#include<iostream>
using namespace std;

class Math{
public :
    void sum(int a, int b){
        cout<<"Sum of two integer number: "<<a+b<<endl;
    }

    void sum(int a, int b, int c){
        cout<<"Sum of three integers numbers: "<<a+b+c<<endl;
    }

    void sum(float a, float b){
        cout<<"Sum of two float number: "<<a+b<<endl;
    }
};

int main(){
    Math m;
    m.sum(5,6);
    m.sum(float(2.5), float(5.6));
    return 0;
} 