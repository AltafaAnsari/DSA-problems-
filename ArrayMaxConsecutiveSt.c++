#include <iostream>
#include <vector>
using namespace std;

int optimalSolution(int a[], int n){
    int maxi =0;
    int cnt = 0;
    for(int i=0; i<n; i++){
        if(a[i] ==1){
            cnt++;
            maxi = max(cnt, maxi);
        }
        else{
            cnt =0;
        }
    }

    return maxi;
}
int main(){

    int a[]= {1, 1, 2, 1, 1, 1, 3, 3};

    cout<<optimalSolution(a, 8);
    
    return 0;
}