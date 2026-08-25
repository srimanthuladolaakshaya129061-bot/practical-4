
#include <iostream>
using namespace std;
int I_F(int n){
    int fact=1;
for(int i=1;i<=n;i++){
    fact=fact*i;
}
    return fact;
}
int main() {
int fact,n,i;
cout<<"enter the element you want the factorial for:";
cin>>n;
cout<<"factorial is:"<<I_F(n);
return fact;
}
