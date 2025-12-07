#include <iostream>
using namespace std;

class Friend {
    public:
    string name; // attribute 1
    int age;     //attribute 2

    void greet() { //Behaviour/method
        cout <<"Hi my name is "<<name<<" and i am "<<age<<" years old"<<endl;
    }
};

//creating an object
int main() {
    Friend x;
    x.name= "Dennis";
    x.age= 19;
    
    x.greet();  //calling the behaviour
    return 0;
}