#include<iostream>
using namespace std;

class father {
    public:
    string name ="john";
};

class son : public father {

};
int main() {
    son obj;
    cout << "Father's name is: " << obj.name << endl;
    return 0;
}