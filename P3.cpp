#include<iostream>

using namespace std;


class CanteenCard{
    private:
        string cardNumber = "";
        double credit;
    public:
    CanteenCard(){
        this->cardNumber;
        this->credit = 0;
    }
    public:
    void topUp( double amount){
        credit = credit + amount;
    }

    void purchase(double amount){
        if (amount > credit){
            cout<<"Insufficient Credit\n";
        }
        else{
            credit = credit - amount;
        }
    }

    void checkCredit(){
        cout<< "Current Credit: "<<credit<<endl; 
    }
};

int main(){
    CanteenCard card1;
    card1.topUp(500);
    card1.purchase(800);
    card1.checkCredit();

}