#include<iostream>
#include<string>
using namespace std;


template <typename T>
class Data
{
    private:
    T value;

    public:
    void setValue(T v)
    {
        value = v;
    }

    void display()
    {
        cout << "Stored value: " << value << endl;
    }
};

int main()
{
    
    Data<int> d1;
    d1.setValue(250);
    cout << "Integer data  -> ";
    d1.display();

    
    Data<float> d2;
    d2.setValue(99.75f);
    cout << "Decimal data  -> ";
    d2.display();

  
    Data<string> d3;
    d3.setValue("Object Oriented Programming");
    cout << "Text data     -> ";
    d3.display();

    return 0;
}
