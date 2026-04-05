//Greater of Two numbers

#include<iostream>
using namespace std;

int main(){

    int numberOne;
    int numberTwo;

    cout<<"Enter numberOne:";
    cin>>numberOne;
    cout<<"Enter numberTwo:";
    cin>>numberTwo;

    if(numberOne>numberTwo){
        cout<<"NumberOne is greater than numberTwo."<<endl;
    }
    else if(numberTwo>numberOne){
        cout<<"NumberTwo is greater than numberOne."<<endl;
    }
    else{
        cout<<"Both numbers are equal."<<endl;
    }
return 0;
}