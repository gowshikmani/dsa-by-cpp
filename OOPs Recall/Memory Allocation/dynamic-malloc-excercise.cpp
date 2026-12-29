#include<iostream>
using namespace std;

class Product{
    private:
    string productName;
    float price;

    public:
    Product(string productName, float price){
        this->productName = productName;
        this->price = price;
    }

    void display(){
        cout<<"Product Name: "<<productName<<endl;
        cout<<"Price: "<<price<<endl;
    }
};

int main()
{
    Product* ptr = new Product("Iphone 17 8GB Ram 256 GB Storage",99400);

    ptr->display();

    delete ptr;

    ptr = nullptr;

    return 0;
}