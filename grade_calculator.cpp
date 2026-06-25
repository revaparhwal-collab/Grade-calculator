#include<iostream>
using namespace std;
int main(){
    float marks;

    cout<<"Enter marks of the student: ";
    cin>>marks;

    if(marks >= 90){
        cout<<"The grade is A and excellent performance."<<endl;
    }

    else if((marks >= 80) && (marks <= 89)){
        cout<<"The grade is B an good performance."<<endl;
    }

    else if((marks >= 70) && (marks <= 79)){
        cout<<"The grade is C and average performance."<<endl;
    }

    else if((marks >= 60) && (marks <= 69)){
        cout<<"The grade is D and needs improvement."<<endl;
    }

    else{
        cout<<"The grade is F ad poor performance."<<endl;
    }

    return 0;
}