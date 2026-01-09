#include<iostream>
using namespace std;
class father
{
    public:
    string carname="bmw";

};
class mother{
    public:
    string carname="audi";
};
class son{
    public:
    string carname="nexon";
};
    class grandson:public son{

};
   class granddaughter:public son{

   };


int main()
{
    grandson gs;
    cout<<gs.carname<<endl;
    granddaughter gd;
    cout<<gd.carname<<endl;
}  