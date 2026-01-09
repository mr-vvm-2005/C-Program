#include<iostream>
using namespace std;

class father{
    public:
 string name1="jony";

};
class mother{
     public:
 string name2="jenny";

};

class child : public father, public mother{

};  
int main(){
 child obj;
 cout<<"Father's name is: "<<obj.name1 << endl;
 cout<<"Mother's name is: "<<obj.name2 << endl;
    return 0;
}