#include<iostream>
#include<math.h>
#include<bits/stdc++.h>
using namespace std;

// To find HCF of two numbers.
int main(){

int n1, n2;
cin>>n1>>n2;

// method 1

// int hcf = 1;                           

// for(int i=0; i<min(n1, n2); i++){
// if(n1 % i == 0 && n2 % i == 0)
//     hcf = i;
// }

// cout<<hcf<<endl;
                                    // T.C. in both the cases will be O(min(n1, n2)).

// method 2
// int hcf2 = 1;

// for(int i=min(n1, n2); i>=1; i--){
//     if(n1 % i == 0 && n2 % i == 0){
//     hcf2 = i;
//     break;
//     }
// }

// cout<<hcf2<<endl;

// method 3 using Euclidean Algorithm
                                           //T.C. = O(logx(min(n1, n2))), x because divisor is changing
while(n1>0 && n2>0){
    if(n1>n2) n1 = n1%n2;
    else n2 = n2%n1;
}

 if(n1 == 0) cout<< n2;
    else cout<<n1;


    return 0;
}