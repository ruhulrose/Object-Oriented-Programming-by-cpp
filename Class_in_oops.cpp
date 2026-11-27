#include<iostream>
using namespace std;

class Student{

    public: //it is access modifier. Default access modifier is private. access modifier needs to access the class.
    
    string name;
    int age, roll;
    string grade;
};

int main(){
    Student student1;
    student1.name = "Rose";
    student1.age = 20;
    student1.roll = 1025;
    student1.grade = "A";

    Student student2;
    student2.name = "Ruhul";
    student2.age = 15;
    student2.roll = 23;
    student2.grade = "A+";

    cout<< student1.name <<"'s age is "<< student1.age << ". His roll is "
    << student1.roll<<" and his grade is "<< student1.grade<<endl;
    cout<< student2.name <<"'s age is "<< student2.age << ". His roll is "
    << student2.roll<<" and his grade is "<< student2.grade<<endl;
}