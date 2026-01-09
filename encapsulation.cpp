#include <iostream>
#include <string>
using namespace std;

class atm {
private:
    int pin;
    int atmno;
    string holdna;

public:
    atm(int pin, int atmno, string holdna) {
        this->pin = pin;
        this->atmno = atmno;
        this->holdna = holdna;

        cout << "PIN: " << pin << endl;
        cout << "ATM No: " << atmno << endl;
        cout << "Holder Name: " << holdna << endl;
    }
};

int main() {
    atm user(5578, 46766 , "vetrivel");
    return 0;
}

