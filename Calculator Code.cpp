//Write a program for Calculator
#include <iostream>
using namespace std;
int main() {
	int A, B;
	char op;
	cout<<"Enter the value of A: " << endl;
	cin>>A;
	
	cout<<"Enter the value of B: ";
    cin>>B;
    
    cout<<"Enter the operator: ";
	cin>>op;
	
	if(op == '+') 
	{
		cout<<"The addition of two numbers is :"<< A + B;
	}
	else if(op == '-') 
	{
		cout<<"The subtraction of two numbers is :"<< A - B;
	}
	else if(op == '*') 
	{
		cout<<"The multiplication of two numbers is :"<< A * B;
	}
	else if(op == '/') 
	{
		cout<<"The division of two numbers is :"<< A / B;
	}
	return 0;
}
