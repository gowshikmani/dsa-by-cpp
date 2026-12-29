#include<iostream>
using namespace std;

class Calculator{
    private:
    int value;

    public:
    Calculator(int value)
    {
        this->value = value;
    }

    Calculator& add(int num)
    {
        value += num;
        return *this;
    }
    void display(){
        cout<< " Value: "<<value<<endl;
    }
};

int main()
{
    Calculator c1(10);

    c1.add(5).add(10).add(15);

    c1.display();

    return 0;
}