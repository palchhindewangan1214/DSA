#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
bool areAnagrams(string s,string t){
    if(s.length()!=t.length()){
        return false;
}

    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
}
int main(){
    string s,t;
    cout<<"Enter the first string: ";
    getline(cin,s);
    cout<<"Enter the second string: ";
    getline(cin,t);
    if(areAnagrams(s,t)){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    }
