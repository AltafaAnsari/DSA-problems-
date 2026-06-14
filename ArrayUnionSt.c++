#include <iostream>
#include<vector>
#include<set>
using namespace std;


int main(){
    int ar1[] = {1, 1, 2, 3, 4, 5};
    int ar2[] = {2, 3, 4, 4, 5, 6, 9};

// // brute solution
//  set<int> st;

//     for(int i=0; i<6; i++){  //O(N1LOGN) N is size of set st
//         st.insert(ar1[i]);
//     }

//     for(int i=0; i<6; i++){     //O(N2logN)
//         st.insert(ar2[i]);
//     }

//     int un[st.size()];

// int i=0;
//     for(auto x:st) {    // O(N1 + n2) at worst case when both sets have non commmon elements.
//         un[i] = x;           // total T.C. = O(N1logN + N2logN + N1 + N2) S.C. = O(N1 + N2) AT WORST CASE + O(N1 + N2) OF UN (TO RETURN THE ANSWER)

//     }

//     for(auto x:un) cout<<x<<" ";


    // optimal solution

int n1 = 6;
int n2 = 7;
int  i = 0;
int j= 0 ;

vector<int> unionArr;

while(i < n1 && j < n2){
    if(ar1[i] <= ar2[j]){
        if(unionArr.size() == 0 || unionArr.back() != (ar1[i])){
            unionArr.push_back(ar1[i]);
        }
i++;
    }
    else{
        if(unionArr.size() == 0 || unionArr.back() != ar2[j]){      //T.C. = O(N1 + N2)    S.C.= O(n1 + n2) at worst case when all the elements are different and not common in both the arrays
            unionArr.push_back(ar2[j]);
        }
        j++;
    }

}

while(j < n2){
    
        if(unionArr.size() == 0 || unionArr.back() != ar2[j]){
            unionArr.push_back(ar2[j]);
        }
        j++;
    
}

while(i < n1){
    
        if(unionArr.size() == 0 || unionArr.back() != (ar1[i])){
            unionArr.push_back(ar1[i]);
        }
        i++;
}

for(auto x:unionArr){
    cout<<x<<" ";
}
    return 0;
}