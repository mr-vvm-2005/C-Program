#include<iostream>
using namespace std;

class car{
    public:
    virtual void cardesign()=0;
    virtual void carfeatures()=0;
    virtual void carperformance()=0;

};
class basic: public car{
    public:
    void cardesign(){
        cout<<"Manual control"<<endl;

    }
    void carfeatures(){
        cout<<"Basic features"<<endl;
    }
    void carperformance(){
        cout<<"Standard performance"<<endl;
    }
};
class medium:public car{
    public:
    void cardesign(){
        cout<<"Sensor control"<<endl;
    }
     void carfeatures(){
        cout<<"Standard features"<<endl;
    }
    void carperformance(){
        cout<<"Medium performance"<<endl;
    }

};
class advanced:public car{
    public:
    void cardesign(){
        cout<<"Automatic control"<<endl;
    }
     void carfeatures(){
        cout<<"Best features"<<endl;
    }
    void carperformance(){
        cout<<"High performance"<<endl;
    }
};
int main(){
    basic b;
    cout<<"Alto"<<endl;
    b.cardesign();
    b.carfeatures();
    b.carperformance();

    medium m;
    cout<<"maruti swift "<<endl;
    m.cardesign();
    m.carfeatures();
    m.carperformance();


    advanced a;
    cout<<"Thar"<<endl;
    a.cardesign();
    a.carfeatures();
    a.carperformance();

    return 0;
}