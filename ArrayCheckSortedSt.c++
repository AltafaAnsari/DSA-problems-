#include <iostream>
using namespace std;


// it's simple problem.
 bool sortedarray(int a[], int n){
 for(int i=1; i<6; i++){
        
        if(a[i] >= a[i-1]){

        }
                              // T.C. = O(N)
        else{
            return false;
        }
        }

        return true;
        
    }
 

int main()
{
    int a[6] = {4, 5, 6, 8, 1, 5};

cout<<sortedarray(a, 6);

    return 0;
}