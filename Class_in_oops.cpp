#include<iostream>
using namespace std;

/*class Student{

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
}*/



// private modifier
/*class Student{
    private:
    string name, grade;
    int age, roll;
    public:
    //setter
    void setname(string n){
        name = n;
    }
    void setage(int a){
        age = a;
    }
    void setroll(int r){
        roll = r;
    }
    void setgrade(string g){
        grade = g;
    }

    //getter
    string getname(){
        return name;
    }
    string getgrade(){
        return grade;
    }
    int getage(){
        return age;
    }
    int getroll(){
        return roll;
    }
};

int main(){
    Student s1;
    s1.setname("Ruhul");
    s1.setroll(101);
    s1.setage(20);
    s1.setgrade("A+");

    cout<< s1.getname() <<"'s age is "<< s1.getage() << ". His roll is "
    << s1.getroll()<<" and his grade is "<< s1.getgrade()<<endl;
}*/

class Student{
    public:
    string name, grade;
    int age, roll;
};

int main(){
    Student *s = new Student;
    (*s).name = "Rose";
    (*s).age = 20;
    (*s).roll = 001;
    (*s).grade = "A+";

    cout<< s->name<<endl;
    cout<< s->age<<endl;
    cout<< s->roll<<endl;
    cout<< s->grade<<endl;

}