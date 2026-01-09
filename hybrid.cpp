#include<iostream>
using namespace std;
class father{
    public:
 string car="ferrari";

};
class mother{
     public:
 string car2="Rolls Roys";

};
class son :public father, public mother {
public:
    string bike="Ducati";
};
class grandson : public son {
};
int main(){
 grandson obj;
 cout<<"grandson's fav car is: "<<obj.father::car<< endl;
 cout<<"grandson's classic car is: "<<obj.mother::car2<< endl;
 cout<<"grandSon's bike is: "<<obj.bike << endl;
    return 0;
}