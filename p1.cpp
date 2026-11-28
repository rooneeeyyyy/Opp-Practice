#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int grade;
    char section;
    double fees;

    void changeClass(int newGrade){
        grade = newGrade;
    }
    string setName(string newName){
        name = newName;
    }
    char setsection(char newSection){
        section = newSection;
    }
    double addfee(double charges){
        fees = fees + charges;
    }
};

int main(){
    Student S1;
    S1.setName("Ruhaan");
    S1.setsection('K');
    S1.changeClass(5);
    S1.fees = 6700.65;

    cout <<"Name: "<< S1.name <<endl;
    cout <<"Section: " << S1.section <<endl;
    cout <<"Grade: "<< S1.grade <<endl;
    cout <<"Fees: "<< S1.fees <<endl;
    S1.addfee(7000.9);
    cout <<"New Fees: "<< S1.fees <<endl;


}