#include<iostream>
#include<vector>
using namespace std;
int maxactivity (vector<int>start , vector<int> end){
    //sorrt on the end time 
    int current = end[0];
    int count = 1;
    int n = start.size();
    for (int i =0;i<n;i++){
        if(current<=start[i]){
            count++;
            current= end[i];

        }

    }
    return count;
}
int main (){
    vector<int> star = {1,3,0,5,8,5};
    vector<int> end = {2,4,6,7,9,9};
    cout<<maxactivity(star,end);
    return 0;
}