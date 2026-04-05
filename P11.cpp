// Positive,Negative, or Zero

#include<iostream>
using namespace std;

int main(){
    int num=0;
    int positive=0;
    int negative=0;
    int zero=0;

    cout<<"Enter a Number:";
    cin>>num;
    
if (num>0){
    cout<<"The number is positive."<<positive<<endl;

}
if (num<0){
    cout<<"The number is negative."<<negative<<endl;
}
else{
    cout<<"The number is zero."<<zero<<endl;
}
return 0; 
}