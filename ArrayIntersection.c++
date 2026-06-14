#include<iostream>
#include<vector>
using namespace std;

int main(){
    int a[] = {6, 4, 3, 2, 8, 5, 2};
    int b[] = { 5, 3, 2, 1, 2, 9};

    // optimal solution
vector<int>  c;

    int i = 0;
    int j = 0;
    while(i<7 && j<6){
        if(a[i] < a[i]){
i++;
        }
        
        else if(b[j] < a[i]){    // T.C. = O(N1 + N2)     S.C. = 0(1)
            j++;
        }

        else{
c.push_back(a[i]);
        }
    }

    for(auto x:c)   cout<<x<<" ";

    
    return 0;
}