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
class son:public father,public mother{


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
    cout<<gs.father::carname<<endl;
    granddaughter gd;
    cout<<gd.mother::carname<<endl;
}  