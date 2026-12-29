#include<iostream>
using namespace std;
int main(){
    int n,INT_MIN;
    cin>>n;
    int a[100];
    for(int i=0;i<n;i++){
        cout<<"Enter the elements of the array: ";
        cin>>a[i];
           }
           int largest=INT_MIN;
           int second =INT_MIN;
           for (int i=0;i<n;i++){
            if(a[i]>largest){
                second=largest;
                largest=a[i];
            }
            else if(a[i]>second && a[i]!=largest){
                second=a[i];
            }
        }
            for(int i=0;i<n;i++){
                if(second==INT_MIN){
                    cout<<"Second largest element does not exist";
                }
                else{
                    cout<<"Second largest element is "<<second<<endl;

                }
            }
            return 0;
           
}