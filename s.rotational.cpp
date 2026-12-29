#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
bool isRoatational(string s, string t){
    if(s.length()!=t.length()){
        return false;
    }
    string doublred=s+s;
    return(doublred.find(t)!=string::npos);
}
int main(){
    string s,t;
    cout<<"Enter the first string: ";
    cin>>s;
    cout<<"Enter the second string: ";
    cin>>t;
    if(isRoatational(s,t)){
        cout<<"Yes";
    }
    else{
        cout<<"No";
        }
    }

