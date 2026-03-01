#include <iostream>
using namespace std;

int main (){
    
    double temp;
    char unit;
    cout<<"*******TEMPERATURE CONVERTER*******\n";
    cout<<"C=Celcius\n";
    cout<<"F=Fahreneit\n";
    cout<<"What unit would you like to convert to: ";
    cin>>unit;

    if(unit=='C' || unit=='c'){
        cout<<"Please enter your temperature: ";
        cin>>temp;
        temp= (temp-32)/1.8;
        cout<<"Temperature is: "<<temp<<"C\n";
    }
    else if(unit=='F'|| unit=='f'){
        cout<<"Please enter your temperature: ";
        cin>>temp;
        temp=(1.8*temp)+32;
        cout<<"Temperature is: "<<temp<<"F\n";
    }
    else{
        cout<<"please enter in only C or F!'\n";
    }

    
    
    cout<<"***********************************";
    return 0;
}