#include <iostream>
#include <string>

using namespace std;

struct student
{
    string name;
    int age;
    char grade;
};

int main (){
  student Sameh;
  
  Sameh.name  = "Sameh";
  Sameh.age   = 18;
  Sameh.grade = 'B';

  cout << Sameh.name << " " << Sameh.age << " " << Sameh.grade << endl;
    
}

