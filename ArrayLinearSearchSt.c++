#include <iostream>
#include<vector>
using namespace std;

// to return the index if num is present in the array, otherwise -1
int linearsearch(int a[], int n, int num){
for(int i=0; i<n; i++){
    if(a[i] == num) return i;
}
return -1;
}

int main(){
    int a[] = {6, 7, 2, 4, 9};
int num;
cin>>num;
    cout<<linearsearch(a, 5, num);
    return 0;
}