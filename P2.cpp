#include<iostream>

using namespace std;

class Student{
    private:
    string name;
    int rollNo;
    float marks;

    public:
    int semester;

    void getData(){
        cout<< "Enter your name: \n";
        cin >> name;

        cout << "Enter your roll no: \n";
        cin>>rollNo;

        cout<<"Enter your semester: \n";
        cin>>semester;

        cout<<"Enter your marks: \n";
        cin>> marks;
    }

    void displayData(){
        cout<< "Name: "<< name<< endl;
        cout<< "Roll No: "<< rollNo<<endl;
        cout<<"Semester: "<< semester<<endl;
        cout<<"Marks: "<< marks<< endl;

    }

    void calculateGrade(){
        if (marks>90){
            cout<<"A*\n";
        }
        else if (marks > 80)
        {
            cout<<"A\n";
        }
        else if (marks > 70)
        {
            cout<<"B\n";
        }
        else if (marks > 60)
        {
            cout<<"C\n";
        }
        else if (marks > 50)
        {
            cout<<"D\n";
        }
        else{
            cout<<"Fail\n";
        }
        
    }


};


int main(){
    Student s1;
    s1.getData();
    s1.displayData();
    s1.calculateGrade();
}