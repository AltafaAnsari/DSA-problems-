#include<iostream>
#include<vector>
using namespace std;

// optimal solution
int majorityElement(vector<int>&a, int n){
    int cnt=0, el;
    for(int i=0; i<n; i++){
        if(cnt == 0){
            cnt++;
            el=a[i];
        }
        else if(a[i] == el){
            cnt++;
        }
else{
    cnt--;
}
    }

    int cnt1 = 0;
    for(int i=0; i<n; i++){
        if(a[i] == el) cnt++;
    }
    if(cnt1 > n/2) return el;

    return -1;
}

int main(){
      int n;
    cin>>n;
    vector<int> a;
for(int i=0; i<n; i++) cin>>a[i];
cout<<majorityElement(a, n);
    return 0;
}