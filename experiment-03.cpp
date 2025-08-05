#include<iostream>
using namespace std;
int main(){
int num;
cout<<"Enter the number to print the table "<<endl;
cin>>num;
for(int i=1;i<=10;i++){
cout<<i<<" x "<<num<<" = "<<i*num<<endl;
}
return 0;
}
