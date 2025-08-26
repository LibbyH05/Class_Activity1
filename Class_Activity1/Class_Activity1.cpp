
#include <iostream>
#include <string>
using namespace std;

class Cars {

private:
    //member variables or data member
    string company_name;
    string model_name;
    string fuel_type;
    float mileage;
    double price;

public:
    // member function
    void setData(string cname, string mname, string ftype, float m, double p) {
        company_name = cname;
        model_name = mname;
        fuel_type = ftype;
        mileage = m;
        price = p;

    }

    void displayData()
    {
        cout << "*****Car Properties*****" << endl << endl;
        cout << "Car company_name: " << company_name << endl;
        cout << "Car Company Model: " << model_name << endl;
        cout << "Car Fuel Type: " << fuel_type << endl;
        cout << "Car mileage: " << mileage << endl;
        cout << "Car Price: " << price << endl;
    }

};






int main()

{
    Cars car1; //objects are nothing but varibale of type class

    car1.setData("Hyndai", "Elantra", "gas", 189000, 5000);
    car1.displayData();


    // string a;
    // string b;
    // string c;
    // float d;
    // double e;

    // cout << "Enter data for company_name" << endl;
    // cin >> a;
    // cout << "Enter data for model" << endl;
    // cin >> b;
    // cout << "Enter data for fuel type" << endl;
    // cin >> c;
    // cout << "Enter data for mileage" << endl;
    // cin >> d;
    // cout << "Enter data for price" << endl;
    // cin >> e;
    // car1.setData(a,b,c,d,e);
    // car1.displayData();
    return 0;
}