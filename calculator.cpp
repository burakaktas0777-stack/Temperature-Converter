#include <iostream>
#include <cmath>
using namespace std;

int main(){
    char op;
    double num1;
    double num2;
    double result;

    cout<<"******** CALCULATOR**********";

    cout<<"enter either (+,-,*,/) ";
    cin>>op;

    cout<<"enter Num#1: ";
    cin>>num1;

    cout<<"enter Num#2: ";
    cin>>num2;

    switch(op){
        case '+':
        result=num1 + num2;
        cout<<"result: "<<result<<'\n';
        break;    
        case '-':
        result=num1 - num2;
        cout<<"result: "<<result<<'\n';
        break; 
        case '*':
        result=num1 * num2;
        cout<<"result: "<<result<<'\n';
        break;   
        case '/':
        result=num1 / num2;
        cout<<"result: "<<result<<'\n';
        break;       
    default:
    cout<<"please enter only in this characters (+,-,*,/)"; 
    break;
    }

    cout<<"*****************************"<<'\n';
}