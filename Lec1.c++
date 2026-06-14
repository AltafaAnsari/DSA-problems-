#include<bits/stdc++.h>
using namespace std;

// void printName(string &name){
//     name[0] = 'T';
//     cout<<name;
// }

// Pass by reference
void doSomething(int &num){
    cout<< num << endl;
    num += 5;
    cout<< num << endl;
    num += 5;
    cout<< num << endl;
}

int main(){


    // string str;
    // cout<<"Enter in string:";
    // getline(cin, str);
    // cout<<str;

// prob 1
    // int age;
    // cout<<"Enter age:";
    // cin>>age;
    
    // if( age < 18)
    // cout<<"You are not eligible for job.\n";

    // else if( age < 57){
    //     cout<<"You are eligiblr for job.";
    //     if( age >= 55){
    //         cout<<" Ritirement is soon.";
    //     }
    // }

    // else
    // cout<<"Ritirement time.";


// prob 2

// int num;
// cout<<"Enter a number:";
// cin>>num;

// switch(num){

//     case 1 :
//     cout<<"Monday";
//     break;
    
//     case 2 :
//     cout<<"Tuesday";
//     break;

//     case 3 :
//     cout<<"Wednesday";
//     break;

//     case 4 :
//     cout<<"Thursday";
//     break;

//     case 5 :
//     cout<<"Friday";
//     break;

//     case 6 :
//     cout<<"Saturday";
//     break;

//     case 7 :
//     cout<<"Sunday";
//     break;

// default:
// cout<<"Invalid number.";

//     cout<<" Check inside switch.";

// }

// cout<<"Check";


// strings 

// string s = "Altafa";
// int len = s.size();
// s[len - 1] = 'z';
// cout<<s[len - 1];
// int len2 = sizeof(int);
// cout<<len2;


// do while loop
// int i = 2;
// do{
//     cout<<"Altafa be calm, everything will be fine.";
// i++;
// }while(i<=1);

// cout<<i;

// function

// string name = "Nisha";

// printName(name);
// cout<<name;

// pass by reference function

int num = 10;
doSomething(num);
cout<< num <<endl;



    return 0;
}