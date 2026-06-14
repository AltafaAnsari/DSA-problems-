#include <iostream>
#include<vector>
using namespace std;

void brutesolution(int a[], int n){
vector<int> temp;

for(int i=0; i<n; i++){
    if(a[i] != 0) temp.push_back(a[i]); //O(N)
}

for(int i=0; i<temp.size(); i++){
    a[i] = temp[i];                  //O(x)
}

for(int i=temp.size(); i<n; i++){       // O(N-X)
    a[i] = 0;                        // total T.C. = O(N + X + N - X) = O(2N)  S.C. = O(N)
}
}

void optimize(int a[], int n){
int j = -1;

for(int i=0; i<n; i++){    // O(X) ----X is the place of 1st 0 element
    if(a[i] == 0){
        j = i;      // we get the initial pointer's place
        break;
    }
}

for(int i=j+1; i<n; i++){
    if(a[i] == 0){               // O(n-X)
        swap(a[i], a[j]);
        j = i;                 // total T.C, = O(N-X + X) =O(N) S.C. = O(1)
    }
}
}

int main()
{

    int a[] = {2, 3, 0, 6, 0, 0, 8, 9};

brutesolution(a, 8);
optimize(a, 8);

    for (auto x:a) cout<<x<<" ";
    return 0;
}