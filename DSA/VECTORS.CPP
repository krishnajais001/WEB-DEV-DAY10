#include<iostream>
#include<vector>
using namespace std;
int main(){

// Vectors
// Vector Creation
// vector <int> arr;
// vector <int> miles(10);
// vector <int> distance(10,5);

// Member Function
// vector <int> marks;
// Begin -> its a iterator which pointing to the staring of a vector
// End -> its a iterator which pointing to the end of a vector


// Push_Back ->insert the elemnt from end
// Pop_Back -> removes the element form end
// Size -> its show the size of vector or how many elements are there
// marks.push_back(10);
// marks.push_back(20);
// marks.push_back(30);
// marks.push_back(40);

// int sizeOfMakrs = marks.size();
// cout<<"Size of Marks Vector : "<<sizeOfMakrs<<endl; // Size:4

// marks.pop_back();
// cout<<"Size of Marks Vector after pop : "<<marks.size()<<endl; // Size:3


// cout<<*(marks.begin())<<endl;



// Front() -> its used to get the first elemnt of vector
// back() -> its used to get the last elemnt of vector
// int firstElement = marks.front();
// int lastElement = marks.back();

// cout<<"First Elemnt of Vector : "<<firstElement<<endl;
// cout<<"Last Elemnt of Vector : "<<lastElement<<endl;

// marks.insert(marks.begin(), 100);
// cout<<marks[0];

// vector <int> marks;
// marks.push_back(10);
// marks.push_back(20);
// marks.push_back(30);
// marks.push_back(40);

// for(int x:marks){
//     cout<<x<<endl;
// }

// vector<vector <int>> arr;
// vector<vector<int>> marks(4,vector<int>(6));
// cout<<"Rows : "<<marks.size()<<endl;
// cout<<"Columns :"<<marks[0].size()<<endl;



vector <int> marks;
marks.push_back(10);
marks.push_back(20);
marks.push_back(30);
marks.push_back(40);

vector <int>  :: iterator it=marks.begin();
    return 0;
}