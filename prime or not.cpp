#include<iostream>
using namespace std;

int main(){
	
	int n,i;
	cout<<"Enter value of n: ";
	cin>>n;
	bool isprime = true;
	for(i=2;i<=n;i++){
		if(n%2==0){
			isprime=false;
			break;
		}
	}if(isprime ==true){
		cout<<"Prime no";
	}else {
		cout<<"not prime";
	}
}
