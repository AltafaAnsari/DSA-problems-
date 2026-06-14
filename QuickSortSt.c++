#include<bits/stdc++.h>

int partition(vector<int> &ar, int low, int high){
    int pivot = ar[low];
    int i = low;
    int j = high;
    while(i<j){
        while(ar[i] <= pivot && i<= high -1){
            i++;
        }

        while(ar[j] >= pivot && j>= low + 1){
            j--;
        }

        if(i<j) swap(ar[i] , ar[j]);
    }
}

void qs(vector<nt> &ar, int low, int high){
    if(low < high){
        int pIndex = partition(arr, low, high);
        qs(ar, low, pIndex-1);
        qs(ar, pIndex+1, high);
    }
}

vector<int> quicksort(vector<int> ar){
    qs(ar, 0, ar.size() - 1);
    return ar;
}