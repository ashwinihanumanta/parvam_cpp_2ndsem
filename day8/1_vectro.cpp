#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{  //integers
    vector<int> nums;//0
    //add element
    nums.push_back(20);
    nums.push_back(30);
    nums.push_back(40);
    cout<<"Size: "<<nums.size()<<endl;
    //2nd
    cout<<"2nd ele: "<<nums[1]<<endl;
    //capasity
    cout<<"Capacity: "<<nums.capacity()<<endl;
    //for each
    for(int ele:nums)
    {
        cout<<ele<<" ";
    }
     return 0;
}