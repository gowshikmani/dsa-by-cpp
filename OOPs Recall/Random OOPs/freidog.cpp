#include<iostream>
using namespace std;

class bracena
{
    virtual void presky() = 0;
};

class pressaca: public bracena
{
    public:
    void presky(){
        cout<<"Coucianno"<<endl;
    }
};

class modacca: public pressaca
{
    private:
    int bruno;
    string maccao;

    public:
    modacca(int bruno, string maccao)
    {
        this->bruno = bruno;
        this->maccao = maccao;
    }
    void presky(){
        cout<<bruno<<","<<maccao<<endl;
    }
};

int main(){
    modacca* m1 = new modacca(1,"Valca");
    m1->presky();

    modacca* m2 = new modacca(2, "Presani");
    m2->presky();

    delete m2;
    
    m2 = nullptr;

    return 0;
}