#include <iostream>
using namespace std;
int R_F(int n){
if(n==0||n==1){
    return 1;
}
else{
    return n*R_F(n-1);
}
}
int main() {
int fact,n,i;
cout<<"enter the element you want the factorial for:";
cin>>n;
cout<<"factorial is:"<<R_F(n);
return fact;
}
