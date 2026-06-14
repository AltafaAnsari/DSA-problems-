#include <iostream>
#include<algorithm>
#include<map>
#include<vector>
using namespace std;

string bruteSolution(vector<int> a, int n, int tar){
for(int i=0; i<n; i++){
    for(int j=i; j<n; j++){

        if(a[i] + a[j] == tar){     // T.C. = O(N*N)
            return "Yes";
        }
    }
    return "No";
}
}

string betterSolution(vector<int> a, int n, int tar){
// use of hash map
map<int, int> mpp;           //T.C. = O(nlogn) if ordered map is used, O(n) if unordered map & no collision, otherwise O(n*n)

for(int i=0; i<n; i++){
    int b = a[i];
    int more = tar - a[i];
    if(mpp.find(more) != mpp.end()){
        return "Yes";           // index values of elements return i & mpp[more]
    }
    mpp[b] = i;
}
return "No";
}

string optimalSolution(vector<int> a,int n, int tar){
    int left = 0, right = n-1;
    sort(a.begin(), a.end());
    while(left <  right){
        int sum = a[left] + a[right]; //T.C. = O(N)--for  + O(NlogN)--for sorting, S.c. = o(1)
        if(sum == tar){
            return "Yes";
        }
        esle if(sum < tar ) left++;
        else right--;
    }
    return "No";
}

int main(){

    int n;
    cin>>n;
    vector<int> a;
for(int i=0; i<n; i++) cin>>a[i];
    
int tar;
cin>>tar;

//cout<<bruteSolution(a, n, tar);
cout<<betterSolution(a, n, tar);
    
    return 0;
}