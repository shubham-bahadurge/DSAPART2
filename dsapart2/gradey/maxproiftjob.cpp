#include<iostream>
#include<vector>
using namespace std;
bool compare (pair<int,int> p1 ,pair<int,int> p2){
     return p1.second >p2.second;
}
int maxprofit (vector<pair<int,int>>jobs){
    sort(jobs.begin(),jobs.end(),compare);
    int profit = jobs[0].second;
    int deadline = 2;
    for(int i =1;i<jobs.size();i++){
        if(jobs[i].first>=deadline){
            profit+=jobs[i].second;
            deadline++;
        }
    }
    return profit;
}
int main (){
    vector<pair<int,int>>jobs {4,make_pair(0,0)};
    jobs[0] = make_pair(4,20);
    jobs[1] = make_pair(1,10);
    jobs[2] = make_pair(1,40);
    jobs[3] = make_pair(1,30);
    cout<<maxprofit(jobs);
    return 0;
}