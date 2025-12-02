#include<iostream>
using namespace std;

int sum (int a, int b){
    cout<< "Sum of "<< a << "and" << b << " : " << (a+b)<<endl;
    return 0;
}

int sub (int a, int b){
    cout<< "Subtraction of "<< a << "and" << b << " : " << (a-b)<<endl;
    return 0;
}

int mul (int a, int b){
    cout<< "Multiplication of "<< a << "and" << b << " : " << (a*b)<<endl;
    return 0;
}

int divide (int a, int b){
    cout<< "Division of "<< a << "and" << b << " : " << (a/b)<<endl;
    return 0;
}

int mod (int a, int b){
    cout<< "Remainder of "<< a << "divided by " << b << " : " << (a%b)<<endl;
    return 0;
}

int main(){
    while(1){
    int choice,a,b;
    cout<< "-----Main Menu-----\n";
    cout<< "1. Addition\n";
    cout<< "2. Subtraction\n";
    cout<< "3. Multiplication\n";
    cout<< "4. Division\n";
    cout<< "5. Remainder\n";
    cout<< "6. Exit\n";
    cout<< "Choose an operation:\n";
    cin>>choice;

    switch(choice){
        case 1 : cout<<"Enter first number:";
                 cin>>a;
                 cout<<"Enter second number";
                 cin>>b;
                 sum(a,b); break;
        case 2 : cout<<"Enter first number:";
                 cin>>a;
                 cout<<"Enter second number";
                 cin>>b;
                 sub(a,b); break;
        case 3 : cout<<"Enter first number:";
                 cin>>a;
                 cout<<"Enter second number";
                 cin>>b;
                 mul(a,b); break;
        case 4 : cout<<"Enter first number:";
                 cin>>a;
                 cout<<"Enter second number";
                 cin>>b;
                 divide(a,b); break;
        case 5 : cout<<"Enter first number:";
                 cin>>a;
                 cout<<"Enter second number";
                 cin>>b;
                 mod(a,b); break;
        case 6 : exit(0);
        default : cout<<"Invalid Choice";
    }
    }
}