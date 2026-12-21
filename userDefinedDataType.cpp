#include<iostream>
using  namespace std;
class Student{
    public: 
    string name; // attributes
    int age; // attributes
    float gpa; // attributes
    int rno;  // attributes
};
int main(){
    Student s1; // s1 is an object
    s1.name = "Sourav";
    s1.age = 20;
    s1.gpa = 9.72;
    s1.rno = 43;

    Student s2; // s2 is an object
    s2.name = "Anurag";
    s2.age = 19;
    s2.gpa = 7.2;
    s2.rno = 2;

    Student s3; // s3 is an object
    s3.name = "Sakshi";
    s3.age = 19;
    cin>>s3.gpa; //taking input 
    s3.rno = 41;

    cout<<s1.name<<" "<<s1.gpa<<" "<<endl;
    cout<<s2.name<<" "<<s2.gpa<<" "<<endl;
    cout<<s3.name<<" "<<s3.gpa<<" "<<endl;
}
