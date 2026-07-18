#include <iostream>
#include <cmath>
#include <climits>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

//SETTERS AND GETTERS.....

class student{
    string name ;
    float cgpa ;
public :

    void setpercentage(float cgpa){
        this->cgpa = cgpa ;
    }

    float getpercentage(){
        cout<<(cgpa * 10)<<"%"<<endl;
        return cgpa;
    }
};

// CONSTRUCTER.....

class User {  
    int id;
    string passward;
public :
    string name;
    User(int id){
        this->id = id ;
    }
    

    string setpassward(string passward){
        this->passward = passward ;
    }
    string getpassward(){
        return passward;
    }

};

//SHALLOW AND SEEP COPY.....

class Car {
    public :
    string name;
    string colour;
    int *mileage;

    Car(string name,string colour){
        this->name=name;
        this->colour=colour;
        mileage =new int;// This is Dynamic allocation..
        *mileage = 13;
    }

    Car(Car &orgional){
        cout<<"copying orgional to new..\n";
        name=orgional.name;
        colour = orgional.colour;
        mileage = new int;
        *mileage = *orgional.mileage;
    }

    ~Car(){  //Destruction Method...
        cout<<"deallocatintg memory..\n";
        if(mileage != NULL){
            delete mileage;
            mileage = NULL;
        }
        
        
    }
};


// MULTI-LEVEL INHERITANCE....

class Animal {
    string name;
    
    public :

    void bredth(){
        cout<<"Oxygen\n";
    }
    void food(){
        cout<<"Food\n";
    }
};

class Mamels : public Animal{
    public :
    string bloodType ;

    Mamels(){
        bloodType="Warm";
    }
};

class Dog :public Mamels {
    public :

    void tailwag(){
        cout<<"A dog wags it tail\n";
    }
};


//MULTIPLE INHERITANCE....

class Teacher {
    public :

    int saleri;
    string subject;

};

class Student {
    public :
    float cgpa;

};

class TA : public Teacher , public Student {
    public :
    string name;
};


//HIERARCHAL INHARITANCE....

class Animals {
    public :

    void eat(){
        cout<<"eating food\n";
    }
    void breath(){
        cout<<"taking breath\n";
    }
};
class Fish : public Animals {
    public :
    void swim(){
        cout<<"fish can swim\n";
    }
};
class Birds : public Animals {
    public :
    void fly(){
        cout<<"birds can fly\n";
    }
};


//POLYMORPHISM....

//Function overloding...
class Print {
    public :

    void show(int x){
        cout<<"integer : "<<x<<endl ;
    }
        void show(string s){
        cout<<"string : "<<s<<endl ;
    }

};

class Complex {
    int real ;
    int img ;

    public :

    Complex (int r ,int i){
        real = r;
        img = i ;
    }
    void shownumber(){
        cout<<real<<"+"<<img<<"i\n";
    }

    void operator + (Complex &obj){
        int Rrest= this->real + obj.real;
        int Irest= this->img + obj.img;
        Complex c3(Rrest , Irest);
        cout<<"result : "<<endl;
        c3.shownumber();

    }
    
};

// RUN TIME POLYMORPHISM...

//Function Overriding...

class Parent {
    public :
    void show(){
        cout<<"Parents Calling\n";
    }
};
class Child {
    public :
    void show(){
        cout<<"Child Calling\n";
    }
};

//Virtual Function...

class Parents {
    public :
    virtual void hello(){
        cout<<"Parents hello\n";
    }
};
class Childs {
    public :
    void hello(){
        cout<<"Child hello\n";
    }
};

//ABSTRATION....

//Abstration Class .....

class Shape {
    public :
    virtual void draw()=0; //pure virtual function
};
class Circle : public Shape {
    public :
    void draw(){
        cout<<"Draw a Circle\n";
    }
};
class Square : public Shape {
    void draw(){
        cout<<"Draw a Square\n";
    }
};

//STATIC KEYWORD.....

//Static Variable..

class Example {
    public :
    static int x;
};
int Example::x = 0;

//Static Objects...

class Examples {
    public :

    Examples (){
        cout<<"construtors\n";
    }

    ~Examples (){
        cout<<"Destrutors\n";
    }

};

//FRIEND CLASS AND FUNCTION ..
class A {

    string secret = "secreat Information";
    friend class B;
    friend void revealeset(A &obj) ;
};
class B {
    public :
    void showsect(A &obj){
        cout<<obj.secret<<endl;
    }
};
void revealeset(A &obj){
    cout<<obj.secret<<endl;
}

//PRACTICE QUESTION...
class X {
    public :
    
    X (){
        cout<<"constructor of A\n";
    }
    ~X (){
        cout<<"destructor of A\n";
    }

};
class Z : public X{
    public :
    
    Z (){
        cout<<"constructor of Z\n";
    }
    ~Z (){
        cout<<"destructor of z\n";
    }

};

//PRACTIC QUESTION....

class Base {
    public :

    virtual void print (){
        cout<<"Base\n";
    }
};
class Derived : public Base {
    public :

    void print (){
        cout<<"Derived\n";
    }
};


//ASSIENMENT QUESTION....

//QUESTION NO.1 

class Subcomx {
    public :
    int real ;
    int img ;

    Subcomx(int r,int i){
        real = r;
        img = i;
    }

    void Complex() {
        cout<<real<<" + "<<img<<"i"<<endl;
    }
    void operator - (Subcomx &c2){
        int resultR = this->real - c2.real ;
        int resultI = this->img - c2.img ;
        Subcomx x3(resultR ,resultI);
        cout<<"result : ";
        x3.Complex();

    }    
};


//QUESTION NO.2 

class BankAccount {
    long long int accountNumber ;
    double balance ;
    public :

    BankAccount(long long int accountNumber,double balance){
        this->accountNumber = accountNumber;
        this->balance = balance;
    }
    void deposit(double amount){
        balance += amount ;
        cout<<"Balance after deposit : "<<balance<<endl;
    }
    void withdraw(double amount){
        if(balance >= amount){
            balance -= amount ;
            cout<<"Balance after withdraw : "<<balance<<endl;
        }
        else{
            cout<<"Insufficient balance\n";
        }
    }
    void getbalance(){
        cout<<"Account Balance : "<<balance<<endl;
    }

};


//QUESTION NO.3 

class Person {
    protected : 
    string name ;
    int age ;

    public :
    Person(string name ,int age){
        this->name = name;
        this->age = age;
    }
};

//PENDING

// class Student : public Person {
//     string studentID ;

//     public : 
//     Student(string id) : Person(string name ,int age){
//         studentID = id;
//         cout<<"Name : "<<name<<"\nAge : "<<age<<"\nstudent ID"<<studentID<<endl;
//     }

//     void displayinfo(){
//         cout<<"Name : "<<this->name<<endl;
//         cout<<"Age : "<<this->age<<endl;
//         cout<<"Student ID : "<<this->studentID<<endl;
//     }
// };












int main(){

//    User user1(101);
//    User user2(user1);
//    user1.name = "Adarsh";
//    user1.setpassward("adarsh.@apnacollege");
//    cout<<"username : "<<user1.name<<endl;
//    cout<<"passward : "<<user1.getpassward()<<endl;


   return 0;
}