/*
repetation of an alphabate in given string
*/

#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    string s = "ATTCGGGH";

    int n = s.size();

    int maxi = INT_MIN;

    int count = 1;
    for(int i=1; i<n; i++){
            
          if(s[i] == s[i-1]){
             count++;

             maxi = max(count , maxi);
          }
          else{
            count = 1;
          }
          
    }
    cout<<maxi;
}