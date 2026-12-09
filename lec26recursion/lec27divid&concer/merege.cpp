#include<iostream>
#include<string>
#include<vector>
using namespace std;
void merege(int arr[],int str,int end,int mid){
    vector<int> temp;
    int i=str;
    int j=mid+1;
    while(i<=mid && j<=end){
        if(arr[i]<= arr[j]){
            temp.push_back(arr[i++]);

        }
        else{
             temp.push_back(arr[j++]);

        }
    }
    while(i<=mid){
         temp.push_back(arr[i++]);
    }
     while(j<=end){
         temp.push_back(arr[j++]);
    }
for (int st = str,x=0;st<=end;st++){
    arr[st]=temp[x++];
}

}

void marege(int arr[],int str,int end){
    if (str >= end) {
        return;
    }

    int mid = str + (end-str)/2;
    marege(arr,str,mid);
    marege(arr,mid+1,end);
    merege(arr,str,end,mid);//concer
}
void print (int arr[],int n){
    for (int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout << '\n';
}



int main (){
    int arr [6] = {1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    marege(arr,0,n-1);
    print(arr,n);
    return 0;

}