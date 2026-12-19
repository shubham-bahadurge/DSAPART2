#include <iostream>
#include<string>
using namespace std;
int search(int arr [],int str,int end,int trg){
    if (str>end){
        return -1;
    }
    int mid = (str+end)/2;
    if(trg==arr[mid]){
        return mid;
    }
    if(arr[str]<=arr[mid]){
        if(arr[str]<=trg&&trg<=arr[mid]){
            return search(arr,str,mid-1,trg);
        }else{
             return search(arr,mid+1,end,trg);
        }
    }else{
        if(arr[mid]<=trg&&trg<=arr[end]){
            return  search(arr,mid+1,end,trg);
        }else{
            return search(arr,str,mid-1,trg);
        }
    }
}
int main (){
    int arr []= {4,5,6,7,0,1,2,3};
    int n = 8;
    
    cout<<search(arr,0,n-1,0);
    return 0;

}