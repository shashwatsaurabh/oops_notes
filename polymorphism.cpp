// polymorphism and virtual functions



// two types of polymosrphism
// 1. compile time polymorphism -> 
// function overloading and 
// operator overloading
// 2. run time polymorphism -> 
// achieved using virtual functions and inheritance
// fnction overloading -> 
// when multiple functions have same name but different parameters

#include<bits/stdc++.h>
using namespace std;
class calc{
    public:
    int add(int a, int b){
        cout<<"int one"<<endl;
        return a+b;
    }
    double add(double a, double b){
        cout<<" double  one"<<endl;
        return a+b;
    }

};

int main(){
    calc c1;
    c1.add(2,3);
    c1.add(2.3,3.4);


    return 0;

}

 // above example is  of 
 // compile time polymorphism 
 // here  compiler deteremine which 
 // fun to invoke at complile time


 //Important interview rule: You cannot overload functions merely by changing their return type.
// int getValue() {
//     return 10;
// }

// Invalid: same name and same parameter list
// double getValue() {
//     return 10.5;
// }

// operator overloading 


#include<bits/stdc++.h>
using namespace std;

class coomplex {
    int real;
    int img;

public:
    coomplex(int r = 0, int i = 0) {
        real = r;
        img = i;
    }
    coomplex operator +(const coomplex & c){
        coomplex temp;
        temp.real= real+c.real;
        temp.img=img+c.img;
        return temp;

    }

    
};

int main(){
    coomplex c1(2,3);
    coomplex c2(3,4);
    coomplex c3 = c1 + c2;
    return 0; // here we are trying to add two objects of complex
}

// what is virtual function and use 


 





