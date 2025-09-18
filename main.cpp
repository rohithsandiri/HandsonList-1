#include<iostream>
#include<string>

using namespace std;
class Student{
    public:
    int age;
    int marks;
    string name;
    string dept;

    void change_dept(string newdept){
        dept=newdept;
    }
};

int main(){
    Student T1;
    T1.age=23;
    T1.marks=95;
    T1.name="Rohith";
    T1.dept="Computer Science";
    cout<< T1.name<<endl;
}
