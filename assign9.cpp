#include<iostream>
#include<string>
using namespace std;


class Vehicle
{
    public:
    string brand;
    string model;
    int year;

    void getVdetails()
    {
        cout << "Enter Brand: ";
        cin >> brand;
        cout << "Enter Model: ";
        cin >> model;
        cout << "Enter Year: ";
        cin >> year;
    }

    void displayVdetails()
    {
        cout << "\n BRAND : " << brand;
        cout << "\n MODEL : " << model;
        cout << "\n YEAR : " << year;
    }
};

class Car : public Vehicle
{
    public:
    int seats;
    string fuelType;

    void getCdetails()
    {
        getVdetails();
        cout << "Enter Number of Seats: ";
        cin >> seats;
        cout << "Enter Fuel Type: ";
        cin >> fuelType;
    }

    void displayCdetails()
    {
        cout << "\n-------- Car Details --------";
        displayVdetails();
        cout << "\n SEATS : " << seats;
        cout << "\n FUEL TYPE : " << fuelType << endl;
    }
};

class Truck : public Vehicle
{
    public:
    float loadCapacity;
    int axles;

    void getTdetails()
    {
        getVdetails();
        cout << "Enter Load Capacity (in tons): ";
        cin >> loadCapacity;
        cout << "Enter Number of Axles: ";
        cin >> axles;
    }

    void displayTdetails()
    {
        cout << "\n-------- Truck Details --------";
        displayVdetails();
        cout << "\n LOAD CAPACITY : " << loadCapacity << " tons";
        cout << "\n AXLES : " << axles << endl;
    }
};


class Bike : public Vehicle
{
    public:
    int engineCC;
    bool hasGear;

    void getBdetails()
    {
        getVdetails();
        cout << "Enter Engine CC: ";
        cin >> engineCC;
        cout << "Has gears? (1 = Yes, 0 = No): ";
        cin >> hasGear;
    }

    void displayBdetails()
    {
        cout << "\n-------- Bike Details --------";
        displayVdetails();
        cout << "\n ENGINE CC : " << engineCC;
        cout << "\n GEARS : " << (hasGear ? "Yes" : "No") << endl;
    }
};

int main()
{
    Car c1;
    Truck t1;
    Bike b1;

    cout << "\n*** Enter Car details ***\n";
    c1.getCdetails();

    cout << "\n*** Enter Truck details ***\n";
    t1.getTdetails();

    cout << "\n*** Enter Bike details ***\n";
    b1.getBdetails();

    c1.displayCdetails();
    t1.displayTdetails();
    b1.displayBdetails();

    return 0;
}
