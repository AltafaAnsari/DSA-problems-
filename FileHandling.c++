#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>

using namespace std;

int main(){

    // to write in the file, 1st open it then write
//     // File ko open karenge
//     ofstream fout;  // we have created an object with name fout in a class ofstream
//     fout.open("zoom.txt"); // to open the file, here if file is not exist then it will create it n then open it, in " " , we have to write path of the file

//     // open is the member function of object fout

// // To write in the file
// fout<< "Hello World";

// fout.close(); // to close the file, to release the resources that are involved to operate this file


// to read the file, 1st open it then read

// ifstream fin; // ifstream function is used
// fin.open("zoom.txt");

// // then read it
// char c;
// //fin>>c; // it will read in file character only, spaces will be ignored
// c = fin.get(); // to solve above prob. of spaces
// while(!fin.eof()){      //fin.eof() returns boolean value, EOF stands for end of file
//     cout<<c;
//    // fin>>c;  // it will move character by character in whole written string
//    c = fin.get();
// };

// fin.close(); // will close the file

// // to store a sorted values in file
// vector<int> arr(5);
// cout<<"Enter the input:";
// for(int i=0; i<5; i++) cin>>arr[i];

// // to input above values of array into file
// // open a file
// ofstream fout;
// fout.open("zero.txt");
// fout<<"Original Data\n";

// for(int i=0; i<5; i++)
// {
//     fout<<arr[i]<<" ";  // to put data into file, one by one
// };

// fout<<"\nSorted Data\n";

// sort(arr.begin(), arr.end());
// for(int i=0; i<5; i++){
//     fout<<arr[i]<<" ";
// }
// fout.close();

// to read & put text from a file line by line
ofstream fout;
fout.open("z1.txt");
fout<<"Hello India\n";
fout<<"Hello Rani\n";
fout<<"Hello babu\n";
fout.close();

ifstream fin;
fin.open("z1.txt");

string line;

while(getline(fin, line))  // it will end when it covers all the lines, & after reading, it will put each line to line exactly the same
{
    cout<<line<<endl;  // & this line will be printed 
}
}