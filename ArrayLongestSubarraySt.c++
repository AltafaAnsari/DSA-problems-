#include <iostream>
#include <vector>
#include<map>
#include<algorithm>
using namespace std;

int bruteSolution(int a[], int n, int num){

    // int len = 0;
    // for(int i=0; i<n; i++){
    //     for(int j=i; j<n; j++){    // T.C. = O(N^3) ---- at worst case, S.C. = O(1)
    //         int sum=0;
    //         for(int k=i; k<=j; k++){
    //             sum += a[k];

    //             if(sum == num) len = max(len, j-i+1);
    //         }
    //     }

    // }

    // return len;

    int len = 0;
    for(int i=0; i<n; i++){

            int sum=0;

        for(int j=i; j<n; j++){    // T.C. = O(N^2) ---- at best case, S.C. = O(1) 
            
                sum += a[j];

                if(sum == num) len = max(len, j-i+1);
            
        }

    }

    return len;
}

int betterSolution(int a[], int n, long long k){

map<long long, int> preSumMap;            // T.C. = O(NlogN), if unordered map is used T.C. = O(N*1) if no collision/ O(N*N) if collision is there

long long sum = 0;
int maxLength = 0;

for(int i=0; i<n; i++){
    sum += a[i];

    if(sum == k){
        maxLength = max(maxLength, i+1);
    }

long long rem = sum - k;
if(preSumMap.find(rem) != preSumMap.end()){
    int len = i - preSumMap[rem];
    maxLength = max(maxLength, len);
}
if(preSumMap.find(sum) == preSumMap.end()){   // this condition is usefull when 0 are involves and also for negative integers
    preSumMap[sum] = i;
    }
}
return maxLength;
}

int optimalSolution(int a[], int n, long long k){
    int left = 0, right = 0;
long long sum = a[0];
int maxLen = 0;

while(right<n){            // T.C. = O(2N), at worst case, S.C.= O(1)
    while(left <= right && sum>k){
        sum -= a[left];
        left++;
    }
    if(sum == k){
        maxLen = max(maxLen, right - left + 1);
    }
    right++;
    if(right < n) sum += a[right];
}
return maxLen;
}

int main(){
    int a[] = { 1, 2, 3, 1, 1, 1, 1, 4, 2, 3};
    int num;             // value of sum u are searching for
    cin>>num;

    //cout<<bruteSolution(a, 10, num)<<endl;

    cout<<betterSolution(a, 10, num)<<endl;
    return 0;
}