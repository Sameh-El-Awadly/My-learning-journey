#include <iostream>
#include <string>

using namespace std;

class Laptop {
public:
  string brand;
  string model;
  string year;

  Laptop(){
    brand = "Unknown";
    model = "Unknown";
    year  = "Unknown";
  }

  Laptop(string a, string b, string c){
    brand = a;
    model = b;
    year  = c;
  }
};

int main(){
  Laptop myLaptop0;
  Laptop myLaptop1("Dell", "Precision", "2021");
  Laptop myLaptop2("Lenovo", "Thinkpad", "2016");

  cout << myLaptop0.brand << ' ' << myLaptop0.model << ' ' << myLaptop0.year << '\n';
  cout << myLaptop1.brand << ' ' << myLaptop1.model << ' ' << myLaptop1.year << '\n';
  cout << myLaptop2.brand << ' ' << myLaptop2.model << ' ' << myLaptop2.year << '\n';

}
