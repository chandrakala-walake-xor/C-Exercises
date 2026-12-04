#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> v;  //Declaration
    v.push_back(10); //Insertion
    v.push_back(20);
    v.push_back(30);
    v.insert(v.begin(),6); //insertion at the beginning
    v.insert(v.begin()+1,100); //Insertion at particular position

    for(int i:v)  //Display
    {
       cout<< i <<" " <<endl;
    }

    cout<<"Size = "<<v.size()<<endl; //size

    cout<<"Empty = "<<v.empty()<<endl; // returns 0 or 1

    cout<<"Front = "<<v.front()<<endl; //first element

    cout<<"Back = "<<v.back()<<endl; //last element

    cout<<"Element at index 1 = "<<v.at(1)<<endl; //returns element at index 1

    cout<<"Element at index 2 = "<<v[2]<<endl;//retuns element at index 2

    v.erase(v.begin()+2); //erase element at particular position

    v.pop_back(); //removes last element
    
     v.clear();

    cout<<"Size after clear = "<<v.size()<<endl;

    cout<<"Empty = "<<v.empty()<<endl;

    return 0;
}