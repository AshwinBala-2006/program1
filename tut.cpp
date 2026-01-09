#include <iostream>
using namespace std;
class atm
{
    private:
    int pin;
    int amount;
    string username;
    public:
    atm(int pin,int amount,string username)
    {
        this-> pin= pin;
        this-> amount=amount;
        this-> username = username;
        cout<<pin<<endl;
        cout<<amount<<endl;
        cout<<username<<endl;
    }

};

int main(){
    atm(1234,10000,"jhon");
}
   