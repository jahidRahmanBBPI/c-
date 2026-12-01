#include<iostream>
using namespace std;
class Shopping {
public:
    virtual void addToCart () = 0;
    virtual void removeFromCart () = 0;
    virtual void makePayment () = 0;
};
class OnlineStore : public Shopping  {
private:
    int cartItems;
    double totalAmount;
public:
    OnlineStore() {
        cartItems = 0;
        totalAmount = 0;
    }

    void addToCart() override {
        double price;

        cout<<"Enter priduct price: ";
        cin>>price;
        if(price > 0){
            cartItems++;
            totalAmount += price;
            cout<<"Product added to cart"<<endl;
        }else{
            cout<<"Invalid priduct price"<<endl;
        }
    }

    void removeFromCart () override {
        double price;
        if(cartItems > 0){
            cout <<"Enter priduct price to remove: ";
            cin>>price;

            if(price > 0 & price <= totalAmount){
                cartItems--;
                totalAmount -= price;
                cout<<"priduct removed form cart"<<endl;
            }else{
                cout<<"Invalid price"<<endl;
            }
        }else{
            cout<<"Your cart is empty"<<endl;
        }
    }

    void makePayment () override {
        if(cartItems > 0){
            cout <<"Total Amount: "<<totalAmount<<endl;
            cout<<"Payment successful"<<endl;

            cartItems = 0;
            totalAmount = 0;
        }else{
            cout <<"Your cart is empty"<<endl;
        }
    }

};

int main() {
    OnlineStore store;
    Shopping * shop = &store;
    int choice;

    do{
        cout <<"\n==== Online Store Menu ===="<<endl;
        cout <<"1. Add Product to Cart"<<endl;
        cout <<"2. Remove Product from Cart"<<endl;
        cout <<"3. Make Payment"<<endl;
        cout <<"4. Exit"<<endl;

        cout <<"Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                shop->addToCart();
                break;
            case 2:
                shop->removeFromCart();
                break;
            case 3:
                shop->makePayment();
                break;
            case 4:
                cout <<"Exiting the program."<<endl;
                break;
            default:
                cout <<"Invalid choice"<<endl;
        }
    }while(choice != 4);
    return 0;
}