// Smallest of three numbers
#include<iostream>
using namespace std;

int main(){

    int numberOne;
    int numberTwo;
    int numberThree;

    cout<<"Enter numberOne:";
    cin>>numberOne;
    cout<<"Enter numberTwo:";
    cin>>numberTwo;
    cout<<"Enter numberThree:";
    cin>>numberThree;


    if(numberOne<numberTwo && numberOne<numberThree){
        cout<<"NumberOne is smallest."<<endl;
    }
    else if(numberTwo<numberOne && numberTwo<numberThree){
        cout<<"NumberTwo is smallest."<<endl;
    }
    else{
        cout<<"NumberThree is smallest."<<endl;
    }
return 0;
}