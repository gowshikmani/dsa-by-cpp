#include<iostream>
using namespace std;

class dumakedhu
{
    public:
    void gelatin1()
    {
        cout << "Dhumakethu Vandhale Fire uh" << endl;
    }
};

class beema
{
    public:
    void gelatin2()
    {
        cout << "Bheema Vandhale Fire uh" << endl;
    }
};

class das : public dumakedhu, public beema
{
    public:
    void gelatin3()
    {
        cout << "Das Annan Vandhale Fire uh" << endl;
    }
};

int main()
{
    das d1;

    d1.gelatin1();
    d1.gelatin2();
    d1.gelatin3();

    return 0;
}