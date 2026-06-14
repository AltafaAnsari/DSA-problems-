#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void mergesort(vector<int> &ar, int n){
    mS(ar, 0, n-1);
}

void mS(vector<int> &ar, int low, int high)
{
    if (low >= high)
        return;                         // T.C. = O(Nlog2(n)) & Space complexity = O(N)

    int mid = (low + high) / 2;

    mS(ar, low, mid);
    mS(ar, mid + 1, high);
    merge(ar, low, mid, high);
}

void merge(vector<int> &ar, int low, int mid, int high)
{
    vector<int> temp;
    // array 1 low - mid
    // array2 mid+1 - high
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high)
    {

        if (ar[left] <= ar[right])
        {
            temp.push_back(ar[left]);
            left++;
        }

        else
        {
            temp.push_back(ar[right]);
            right++;
        }

    }

    while (left <= mid)
        {
            temp.push_back(ar[left]);
            left++;
        }

        
        while (right <= high)
        {
            temp.push_back(ar[right]);
            right++;
        }

        for(int i=low; i<=high; i++){
            ar[i] = temp[i - low];
        }
}

int main()
{
    int n;
    cin>>n;

    vector<int> a(n);

    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    mergesort(a, n);

    return 0;
}