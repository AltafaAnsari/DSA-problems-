#include<iostream>
#include<exception>  // already created class
using namespace std;


int main()
{try{
    int *p = new int[100000000000]; // to allocate memory of that much large size will give error, & ti identify it in a large code is not possible so we use try & catch
    cout<<"Memory allocation is successfull\n";
    delete[]p;// used to release memory consume by p
}
// catch(const exception &e)  // we have use a function called exception
// {
//     cout<<"Eception Occured due to line 9: "<<e.what()<<endl; // e.what() will give, what is exception
// }

// another way to write above lines
catch(const bad_alloc &e)  // we have use a function called exception
{
    cout<<"Eception Occured due to line 9: "<<e.what()<<endl; // e.what() will give, what is exception
}

    return 0;
}