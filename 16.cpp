#include<bits/stdc++.h>
using namespace std;

int main(){
    int matrix[5][5], pos, count = 0;
    for(int r = 0; r < 5; r++){
        for(int c = 0; c < 5; c++){
            cin>>matrix[r][c];
        }
    }
    for(int r = 0; r < 5; r++){
        for(int c = 0; c < 5; c++){
            if(matrix[r][c]==1){
                pos = (10 * r) + c;
            }
        }
    }
    while(pos != 33){
        if(pos<31){
            pos += 10;
            count++;
        }
        else if(pos > 35){
            pos -= 10;
            count++;
        }
        else if(pos%10 < 3){
            pos++;
            count++;
        }
        else if(pos%10 > 3){
            pos--;
            count++;
        }
    }
    cout<<count;
}