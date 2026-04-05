//Upper case or Lower case

#include<iostream>
using namespace std;

int main(){
    char Alphabet;
    cout<<"Enter Alphabet:";
    cin>>Alphabet;

    if(Alphabet >='A' && Alphabet <='Z'){
        cout<<"It is an Upper case."<<endl;
    }
    else if(Alphabet >='a'&& Alphabet <='z'){
         cout<<"It is a Lower case."<<endl;
    }
    else{
        cout<<"Not a alphabet."<<endl;
    }
    
return 0;
}