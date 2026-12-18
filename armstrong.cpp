#include<iostream>
using namespace std;
int main(){
    int n,temp,digit,count=0,sum=0;
    cin>>n;
    temp=n;
    while(temp>0){
        count++;
        temp=temp/10;
    }
    temp=n;
    while(temp>0){
        digit=temp%10;
        int power=1;
        for(int i=1;i<=count;i++){
            power=power*digit;;
        }
        sum+=power;
        temp=temp/10;
    }
    if(sum==n){
        cout<<"Its Armstrong..";
    }
    else{
        cout<<"Its not Armstrong";
    }
}