#include<iostream>
#include<string>
#include<vector>

using namespace std;
int main()
{
    //integers
    vector<int> nums;
nums.push_back(10);
nums.push_back(20);
nums.push_back(30);
nums.push_back(40);
nums.push_back(50);
vector<int>::iterator it;
for(it = nums.begin();it<nums.end();it++)
{
    cout<<*it<<" ";
}
cout<<endl;
//new way to imp
for(auto it =nums.begin();it<nums.end();it++)
{
    cout<<*it<<" ";

}
return 0;
}