#include <iostream>
#include <vector>
#include<map>
using namespace std;

int bruteSolution(int a[], int n){     //T.C. = O(N*N) , S.C. = O(1)
    for(int i=0; i<n; i++){
        int num = a[i];
        int cnt = 0;
        for(int j=0; j<n; j++){
            if(a[j] == num){
                cnt++;
            }
        }
        if(cnt == 1) return num;
    }
}

int betterSolution(int a[], int n){

    // use of hash array--------
    // int maxi = a[0];

    // for(int i=0; i<n; i++){ //T.C. = O(N)
    //     maxi = max(maxi, a[i]);
    // }

    // int hash[maxi] = {0};

    // for(int i=0; i<n; i++){    //T.C. = O(N)
    //     hash[a[i]]++;
    // }

    // for(int i=0; i<n; i++){ //T.C. = O(N) at worst case, when 2 is placed at last, it depends on the place of once occured element
    //     if(hash[a[i]] == 1) return a[i];   //S.C. = O(N), at worst case, depends on maximum element of array
    // }

    // use of map datatype, we can also use unordered map
// map<int> mpp;

//     for(int i=0; i<n; i++){  // T.C. = NlogM, M is size of mpp
//  mpp[a[i]] ++;
//     }
    
//     for(auto x:mpp){
//         if(x.second == 1) return x.first;   //T.C. = O(N/2 + 1) , S.C. = O(M)
//     }
}

int optimalSolution(int a[], int n){
int XOR = 0;                             // T.C. = O(N),  S.C. = O(1)

for(int i=0; i<n; i++){
    XOR = XOR ^ a[i];
}

return XOR;
}
int main(){

    int a[]= {1, 1, 2, 3, 3, 8, 8};

    cout<<bruteSolution(a, 7)<<endl;
   // cout<<betterSolution(a, 7)<<endl;
   cout<<optimalSolution(a, 7);
    
    return 0;
}