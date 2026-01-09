#include<iostream>
using namespace std;
class protectedbase{
    protected:
 string secret="I am protected member of base class";
};
class derived : public protectedbase {
    public:
    void revealSecret(){
        cout<<secret<<endl;
    }
};  
int main(){
 derived obj;
 obj.revealSecret();
   
}