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

};
int main()
{
    son s;
    cout<<s.father::carname<<endl;
    cout<<s.mother::carname<<endl; 
    return 1;
    
}