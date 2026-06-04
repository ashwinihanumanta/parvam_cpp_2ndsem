#include<iostream>
#include<string>
#include<vector>

using namespace std;
int main()
{
    vector<int> vec;
    vec.push_back(12);
    vec.push_back(20);
    vec.push_back(40);
    vec.push_back(60);
    vec.push_back(34);
    for(int ele:vec)
    {
        cout<<ele<<" ";
    }
    cout<<endl;
    //max
    //cout<<max(vec.begin(),vec.end())<<endl;
}