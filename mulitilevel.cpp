#include<iostream>
using namespace std;

class father{
    public:
 string car="BMW";

};
class son:public father{
    public:
 string bike="Duke";
};

class grandson : public son{

};
int main(){
 grandson obj;
 cout<<"Grandson's car is: "<<obj.car << endl;
 cout<<"Grandson's bike is: "<<obj.bike << endl;
    return 0;
}