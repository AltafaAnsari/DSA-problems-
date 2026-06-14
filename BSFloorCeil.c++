#include<iostream>
#include<vector>
using namespace std;

// Find the floor value in array

int floor(vector<int>&arr, int n, int x){
int low=0, high=n-1, ans = -1;
 
 while(low <= high){
   int mid = (low+high)/2;

   if(arr[mid] <= x){
     ans = arr[mid];
     low = mid +1;
   }
   else{
    high = mid-1;
   }
 }

 return ans;
}

// to find the ceil value
int ceil(vector<int>&arr, int n, int x){
int low=0, high=n-1, ans = -1;
 
 while(low <= high){
   int mid = (low+high)/2;

   if(arr[mid] >= x){
     ans = arr[mid];
     high = mid - 1;
   }
   else{
    low = mid+1;
   }
 }

 return ans;
}

int main(){
    int n, x;
    cin>>n>>x;

vector<int> input(n);

for(int i=0; i<n; i++){
    cin>>input[i];
}

cout<<floor(input, n, x);

    return 0;
}