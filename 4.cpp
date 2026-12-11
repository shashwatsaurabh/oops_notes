// inheritance
#include<bits/stdc++.H>
using namespace std;
class human{
    public:
    string name;
    int age;

}
;
class student : protected human{
    public:
    string collage;
    void setdata(string name, int age, string collage){
        this->name=name;
        this->age=age;
        this->collage=collage;
    }

    void showdata(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"collage: "<<collage<<endl;
    }
};


 int main(){
    student s1;
    s1.setdata("rohit",21,"kiit");
    s1.showdata();
 }

 // inheritance is a process in which one class can inherit methods and class members of another class
 // it is used to achieve reusability and method overriding
 // it is of 4 types
 // 1. single inheritance -> when a class inherits from a single class
 // 2. multiple inheritance -> when a class inherits from multiple classes
 // 3. multilevel inheritance -> when a class inherits from a derived class
 // 4. hierarchical inheritance -> when multiple classes inherit from a single class
    // access specifiers in inheritance
   // 1. public -> members are accessible from outside the class
   // 2. protected -> members are accessible only within the class and derived classes
   // 3. private -> members are accessible only within the class
   // so  always more strict  acces modifies is used in inheritance
   // public -> protected -> private    