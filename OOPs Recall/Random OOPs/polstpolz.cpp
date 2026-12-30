#include<iostream>
using namespace std;

class area_analyze {
public:
    virtual void area() = 0;
};

class circle : public area_analyze {
private:
    float rad;

public:
    circle(float rad) {
        this->rad = rad;
    }

    void area() override {
        float a = 3.14 * rad * rad;
        cout << "Area of the circle: " << a << endl;
    }
};

class rect : public area_analyze {
private:
    float length;
    float breadth;

public:
    rect(float length, float breadth) {
        this->length = length;
        this->breadth = breadth;
    }

    void area() override {
        float a = length * breadth;
        cout << "Area of the rectangle: " << a << endl;
    }
};

int main() {
    circle* c1 = new circle(3.77);
    c1->area();

    delete c1;
    c1 = nullptr;

    rect* r1 = new rect(8.92, 3.66);
    r1->area();

    delete r1;
    r1 = nullptr;

    return 0;
}
