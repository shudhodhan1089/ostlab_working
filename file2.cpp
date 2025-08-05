#include<iostream>
using namespace std;
int main(){
int num;
cout<<"Enter the number to check if the given number is prime or not"<<endl;
cin>>num;
int n=0;
for(int i=2;i<=num-1;i++){
if(num%i==0){
n++;
}
}
if(n>=2){
cout<<"The given number is not a prime"<<endl;
}
else{
cout<<"The given number is a prime"<<endl;
}
return 0;
}
