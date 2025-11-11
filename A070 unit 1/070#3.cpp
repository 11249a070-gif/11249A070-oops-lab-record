#include<iostream>
using namespace std ;
class account {
public :
int acc ;
string name ;
float balance;
void display (){
    cout<<"accounnt no:"<<acc 
        <<"name :"<<name 
        <<"balance:"<<balance <<endl;
    
}
};
int main(){
    account a1,a2;
    a1.acc  = 1001;
    a1.name ="ramesh";
    a1.balance =25000.50;
    a2.acc  =1002;
    a2.name = "sita";
    a2.balance = 40000.75;
    a1.display();
    a2.display();
    return 0;
}