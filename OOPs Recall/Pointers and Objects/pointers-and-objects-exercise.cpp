#include<iostream>
#include<string>
using namespace std;

class Car
{
    public:
    string brand;
    string model;
    float price;

    void DisplayDetails(){
        cout<<"Brand Name: "<<brand<<endl;
        cout<<"Model Name: "<<model<<endl;
        cout<<"Price: "<<price<<endl;
    }
};

int main()
{
    Car c1;
    c1.brand = "Skoda";
    c1.model = "Superb combi L&K iV";
    c1.price = 59600;
    Car* ptr = &c1;
    ptr -> DisplayDetails();

    return 0;
}