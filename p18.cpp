// Greatest of three numbers
#include<iostream>
using namespace std;

int main(){

    int numberOne;
    int numberTwo;
    int numberThree;

    cout<<"Enter nummberOne:";
    cin>>numberOne;
    cout<<"Enter numberTwo:";
    cin>>numberTwo;
    cout<<"Enter numberThree:";
    cin>>numberThree;


    if(numberOne>numberTwo && numberOne>numberThree){
        cout<<"NumberOne is greater."<<endl;
    }
    else if(numberTwo>numberOne && numberTwo>numberThree){
        cout<<"NumberTwo is greater."<<endl;
    }
    else{
        cout<<"NumberThree is greater."<<endl;
    }
return 0;
}