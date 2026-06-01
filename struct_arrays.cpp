#include<iostream>
using namespace std;

struct student {
    int rollno;
    float marks;
};

void struct_array() {
    student s1;
    //student s1, s2;
    s1.rollno = 24;
    s1.marks = 24.5;
    //s2.rollno = 55;
    //s2.marks = 98.3;

    cout << "s1.marks     = " << s1.marks << endl;
    //cout << "s2.marks     = " << s2.marks << endl;

    //return;


    student *sPtr;           // *sptr is a student pointer(it's a pointer which points towards the student)
    sPtr = &s1;              // like p = &x; 

    cout << "(*sPtr).marks = " << (*sPtr).marks << endl;    // *sptr = s1, so *sptr.marks = s1.marks, but we need to use parentheses here because the dot operator has higher precedence than the dereference operator. So we need to dereference sPtr first and then access the marks member.
    //sPtr = &s2;             
    //cout << "(*sPtr).marks = " << (*sPtr).marks << endl;



    // or shorthand
    cout << "sPtr->marks = " << sPtr->marks << endl;  //don't need the * here!
    //cout << "(*sPtr).marks = " << sPtr->marks << endl;
    // (*p).     is equivalent to       p->

}

int main() {
    struct_array();
    return 0;
}
