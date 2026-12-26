#include<bits/stdc++.h>
using namespace std;

int main(){
    char s1[102], s2[102], str1[103], str2[103];
    cin>>s1>>s2;
    for(int i = 0; i < 102; i++){
        if(((int)s1[i]>=97) && ((int)s1[i]<=122)){
            str1[i] == s1[i] - 32;
        }
        else{
            str1[i] == s1[i];
        }
        if(((int)s2[i]>=97) && ((int)s2[i]<=122)){
            str2[i] == s2[i] - 32;
        }
        else{
            str2[i] == s2[i];
        }
    }
    if(str1 == str2){
        cout<<"0";
    }
    for(int i = 0; i < 103; i++){
        if(str1[i] < str2[i]){
            cout<<"-1";
            break;
        }
        if(str1[i] > str2[i]){
            cout<<"1";
            break;
        }
    }
}