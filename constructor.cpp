#include <iostream>
using namespace std;
class Complex{
    int a,b;
    public:
    Complex(){
        a=20;
        b=2;
    }

    void print(){
        cout<<"The complex number is "<<a<<" + "<<b<<"i "<<endl;
    }
};
int main() {
    Complex c;
    c.print();
    return 0;
}