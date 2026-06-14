#include <iostream>
#include<set>
using namespace std;

// problem is remove duplicates & retrun no. of duplicates

int in(set<int> s, int a[], int n){
for(int i=0; i<n; i++){
   // a.insert(s[i]);     // push all the elemnts in a & return i when set s has nothing to insert in a
}
}                  // T.C. = O(N)

int main(){

    // brute solution             T.C= O(NLOG(N) + N) SPACE C. = O(N) bcs of set st
     int ar[] = {1, 1, 1, 2, 2, 3, 3};

     set<int> st;

     for(int i=0; i<7; i++ ){
        st.insert(ar[i]); // this insertion has T.C. = O(LOG(N)).
     }

     //in(st, ar, 7);

     // optimise solution       T.C. = O(N) S.C= O(1)

     int i=0;

     for(int j=0; j<7; j++){
        if(ar[j] != ar[i]){
ar[i+1] = ar[j];      
i++;
        }
     }

     cout<<"No. of unique elements is: "<<i+1;

         return 0;
}