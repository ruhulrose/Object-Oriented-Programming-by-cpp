#include <iostream>
using namespace std;

//constructor

class Customer{
    string name;
    int balance, account_number;
    public:
    //default constructor.
    Customer(){
        name = "Rose";
        account_number = 234903440;
        balance = 202003;
    }
    //parametarized consturctor.
    Customer(string name, int account_number, int balance){
        this->name = name;
        this-> account_number = account_number;
        this-> balance = balance;
    }

    //copy constructor.
    Customer(Customer &B){
        name = B.name;
        account_number = B.account_number;
        balance = B.balance;
    }

    void display(){
        cout<< "Account Holder name: "<< name << " Account number: "<< account_number << " Balance: "<< balance<<endl;
    }
};


int main(){
    Customer a1;
    a1.display();
    Customer a2("Rose", 29349303, 19034);
    a2.display();
    Customer a3(a2);
    a3.display();
}