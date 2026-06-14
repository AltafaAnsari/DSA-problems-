#include <iostream>
using namespace std;

void print3(int n){

     // 0 & 1 alternate printing in a triangle

for(int i=0; i<n; i++){

int start = 1;

    if( i%2==0) start = 1;
    else start = 0;

    for(int j=0; j<=i; j++){

        cout<<start;
        start = 1 - start;
    }

    cout<<endl;
}
    

}

void print4(int n){

    // two trianglr in a rectangle

int space = 2*(n-1);
    for(int i=1; i <= n; i++){

for(int j=1; j<=i; j++ ){
    cout<<j;
}
for(int k = 1; k <= space; k++){
    cout<<" ";
}

for(int l=i; l<=1; l--){
    cout<<l;
}
cout<<endl;
space -= 2;
    }
}
void print5(int n){
// couting from 1 to n in a RA triangle
    int start = 1;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){

cout<<start;
start++;

        }
        cout<<endl;
    }
}
void print6(int n){
    // A to A+i in each row in a triangle
    for(int i=0; i<n; i++){
        for(char ch = 'A'; ch<='A'+i; ch++){
cout<<ch<<" ";
        }
        cout<<endl;
    }
}
void print7(int n){
    // inverted of 6th one

for(int i=n-1; i>=0; i--){
    for(char ch = 'A'; ch<='A'+i; ch++){
        cout<<ch<<" ";
    }
    cout<<endl;
}
}
void print8(int n){
    // A in 1st row & B in 2nd row of triangle & so on
    for(int i=0; i<n; i++){
        char ch = 'A'+i;
        for(int j = 0; j<=i; j++){

            cout<<ch<<" ";
        }
        cout<<endl;
        
    }
}
void print9(int n){
for(int i=1; i<=n; i++){

    for(int j=1; j<=n-i; j++){
cout<<" ";
    }
    char ch = 'A';
   int  breakPoint = i;
    for(int j=1; j<=2*i-1; j++){
        cout<<ch;
        if(j<breakPoint) ch++;
        else ch--;
    }
    for(int j=1; j<=n-i; j++){
        cout<<" ";
    }
    cout<<endl;
}
}
void print10(int n){
    // start nth alphabet and then increase & at last line start from A
for(int i=1; i<=n; i++){
    char ch = 'A'+n-i;
    for(int j=1; j<=i; j++){
        cout<<ch;
        ch++;
    }
    cout<<endl;
}
}
void print11(int n){
    // in a square 4 triangles are there.
for(int i=0; i<n; i++){
   // stars
   for(int j=0; j<n-i; j++){
    cout<<"*";
   }
   // spaces
   for(int j=0; j<2*i; j++){
    cout<<" ";
   }
   // stars
   for(int j=0; j<n-i; j++){
    cout<<"*";
   }
   cout<<endl;
}
for(int i=1; i<=n; i++){
    // stars
    for(int j=0; j<i; j++){
        cout<<"*";
    }
    // spaces
    for(int j=0; j<2*(n-i); j++){
        cout<<" ";
    }

     // stars
     for(int j=0; j<i; j++){
        cout<<"*";
    }
    cout<<endl;
}
}
void print12(int n){
    // stars in butterfly 


    for(int i=1; i<=2*n-1; i++){

// stars
        int stars = i;
        if(i>n) stars = 2*n-i;
         for(int j=1; j<=stars; j++){
cout<<"*";
         }

         // spaces
         int space = 2*(n-i);
         if(i>n) space = 2*(i-n);
         for(int j=1; j<=space; j++){
            cout<<" ";
         }

         // stars
         
         for(int j=1; j<=stars; j++){
cout<<"*";
         }
cout<<endl;

    }
}
void print13(int n){
    // stars in square
    for(int i=1; i<=n; i++){

if(i==1 || i==n){          // we can also apply the condition that for (i=1 || j==1|| i==n || j==n) print stars 
    for(int j=1; j<=n; j++){
        cout<<"*";
    }
}

else{
    cout<<"*";
    for(int j=1; j<=n-2; j++){
        cout<<" ";
    }
    cout<<"*";
}
cout<<endl;
    }
}
void print14(int n){
    // numbers in periferi
    for(int i=0; i<2*n-1; i++){
        for(int j=0; j<2*n-1; j++){
            int top = i;
            int left = j;
            int right = (2*n - 2)-j;
            int bottom = (2*n - 2)-i;
            cout<< n - min(min(top, bottom), min(left, right));
        }
        cout<<endl;
    }
}
int main()
{

    int t;
    cout << "Enter t:";
    cin >> t;

   for(int i=0; i<t; i++){

    int n;
    cin>>n;

    print14(n);

   }

    return 0;
}