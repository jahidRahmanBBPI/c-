#include<iostream>
using namespace std;
class Tax;
class Product {
private:
    float price;
public:
    Product(float p){
        price = p;
    }
    friend void TotalCost(Product, Tax);
};

class Tax {
private:
    float tax;
public:
    Tax(float t){
        tax = t;
    }   
    friend void TotalCost(Product, Tax);
};

void TotalCost(Product P, Tax T){
    cout<<P.price + T.tax<<endl;
}
int main() {
    Product p1(100);
    Tax t1(10);
    TotalCost(p1, t1);
    return 0;
}