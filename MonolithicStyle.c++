#include<iostream>
using namespace std;

int main(){

    int length = 0, bredth = 0;

    cout<<"Enter length & bredth"<<endl;
    cin>>length>>bredth;

    int area = length*bredth;
    int peri = 2 * (length +bredth);

    cout<<"Area = "<<area<<"Perimeter = "<<peri<<endl;
    return 0;
}