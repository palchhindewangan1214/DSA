#include<iostream>
using namespace std;
int main(){
    int a[100],n,target;
     cout<<"enter n:";
     cin>>n;
     if(n<2 || n>100)
      return 1;
      cout<<"enter the elements of the array:";
     for(int i=0;i<n;i++){
        cin>>a[i];
     }
        cout<<"enter target:";
        cin>>target;
     
     for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if((long long)a[i] + a[j]==target){
                cout<<"Indices are "<<i<<"  "<<j<<endl;
            }
            else{
                cout<<"No such pair exists"<<endl;
            
         }
     }
    }
     
     return 0;
}
     
