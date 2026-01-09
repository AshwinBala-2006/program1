#include<iostream>
using namespace std;
class ac
{
    public:
    virtual void ac_control ()=0;
};
class samsung:public ac
{
    public:
    void ac_control(){
    cout<<"autometic ac control"<<endl;}
};
int main()
{
    samsung s;
    s.ac_control();

}




