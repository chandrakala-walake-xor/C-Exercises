#include<iostream>
#include<map>
using namespace std;

int main()
{
    map<int,string> students; //Declaration
    students[1] = "Ram"; //Insertion
   
    students.insert({3,"Ravi"});
 students[2] = "Shyam";
    for(auto x:students) //Display
    {
        cout<<x.first<<" -> "<<x.second<<endl;
    }

    cout<<"Size = "<<students.size()<<endl; //Size

    cout<<"Empty = "<<students.empty()<<endl; //retuns 0 or 1

    cout<<"Key 2 = "<<students[2]<<endl; //Accessing value of key 2

    cout<<"Count of key 3 = "<<students.count(3)<<endl;

    students.erase(2); //erases the key 2 and its value
  
    students.clear(); //removes all the elemnts from the map

    cout<<"\nSize after clear=" <<students.size()<<endl;

    cout<<"Empty = "<<students.empty()<<endl;

    return 0;
}