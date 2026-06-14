#include<iostream>
#include<vector>
using namespace std;

// sort the array of 0s, 1s, 2s
void sortArray(vector<int>&a, int n){
    int low = 0, mid = 0, high = n-1;
    while(mid <= high){
        if(a[mid] == 0){
            swap(a[mid], a[low]);
            low++, mid++;
        }
        else if(a[mid] == 1){
            mid++;
        }
        

        else{
            swap(a[mid], a[high]);
            high--;
        }
    }
}
int main(){
     int n;
    cin>>n;
    vector<int> a;
for(int i=0; i<n; i++) cin>>a[i];

sortArray(a, n);

for(int i=0; i<n; i++){
    cout<<a[i]<<" ";
}
    return 0;
}