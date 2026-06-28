#include<iostream>
using namespace std;
int main(){
string name;
float hr,hw;
float gs=0;
float rp=0;
float otp;
 cout<<"enter employees name\n";
 cin>>name;
 cout<<"hw";
 cin>>hw;
 cout<<"hr";
 cin>>hr;
 if(hw<=40){
 rp=40*hr;
 otp=0;
 }
 else{
        rp=40*hr;
 otp=(hw-40)*hr*1.5;

 }
 gs=rp+otp;
  cout<<rp<<endl;
  cout<<otp<<endl;
  cout<<gs<<endl;
return 0;
}
