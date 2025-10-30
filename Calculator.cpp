// Project -1
//using calculator
#include<bits/stdc++.h>
using namespace std;
int main(){
	string operation;
	double a,b;
	cout << "Operator : " << " " ;
	cin >> a ;
	cout << "Operator : " << " ";
	cin >> b;
	cout << "Enter the operation in this (+,-,*,/,sqrt,square,cube) : " << endl;
	cin >> operation ;
	bool end = false;
	while(end != true){
		if(operation == "+"){
			cout << "result of " << a << " " << operation << " " << b << "  is  " << " " << a+b << endl;
		}
		else if(operation == "-"){
			cout << "result of " << a << " " << operation << " " << b << "  is " << " " << a-b << endl;
		}
		else if(operation == "*"){
			cout << "result of " << a << " " << operation << " " << b << "  is " << " " << a*b << endl;
		}
		else if(operation == "/"){
			if(b==0){
				cout << "Division by zero is error!!" << endl;
				break;
			}
			else{
			cout << "result of " << a << " " << operation << " " << b << " is " << " " << a/b << endl;
			}
		}
		else if(operation == "sqrt"){
			cout << "result of " << a << " " << operation << " " << " is " << " " << pow(a,0.5) << endl;
		}
		else if(operation == "square"){
			cout << "result of " << a << " " << operation << " " << " is " << " " << a*a << endl;
		}
		else if(operation == "cube"){
			cout << "result of " << a << " " << operation << " " << " is " << " " << a*a*a << endl;
		}
		else{
			cout << " Invalid Operator!!" << endl;
		}
		char s;
		cout << "Do you want to continue :(Y/N) " << endl;
		cin >> s;
		if(s == 'Y' || s == 'y'){
			end = false;
			cout << "Enter the value : " << endl;
			cin >> a;
			cout << "Enter the another value :" << endl;
			cin >> b;
			cout <<" Enter the operator : " << endl;
			cin >> operation;
		}
		else if(s == 'N' || s=='n'){
			end = true;
		}
		else{
			cout << "Invalid character!" << endl;
			cout << "Thank you !" << endl;
			break;
		}
	}
	return 0;
}
