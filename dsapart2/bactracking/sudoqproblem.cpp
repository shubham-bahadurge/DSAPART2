#include<iostream>
#include<string>
using namespace std;
bool issafe (int arr[][9],int r,int c,int d){
    for(int i = 0;i<=8;i++){
        if(arr[i][c]==d){
            return false;
        }
    }
    for(int i = 0;i<=8;i++){
        if(arr[r][i]==d){
            return false;
        }
    }
    int str =(r/3)*3;
    int stc =(c/3)*3;
    for (int i = str;i<=str+2;i++){
        for(int j =stc;j<=stc+2;j++){
             if(arr[i][j]==d){
            return false;
        }
        }
    }
return true;

}
void print (int arr[9][9]){
    for(int i =0;i<9;i++){
    for(int j =0;j<9;j++){
        cout<< arr[i][j]<<"";
    }cout<<endl;
}}
bool sudoq (int arr [][9],int r,int c){
    if(r==9){
        print(arr);
        return true;
    }
    int nextr = r;
    int nextc = c+1;
    if(c+1==9){
        nextc = 0;
        nextr = r+1;
    }
    if(arr[r][c]!=0){
       return sudoq(arr,nextr,nextc);
    }
    for(int d =1;d<=9;d++){
        if (issafe(arr,r,c,d)){
            arr[r][c]=d;
        if( sudoq(arr,nextr,nextc)){
            return true;
        }
        arr[r][c]=0;
        }
    }
     return false;

}
int main (){
    int arr[9][9]= {{0,0,8,0,0,0,0,0,0},
                    {4,9,0,1,5,7,0,0,2},
                    {0,0,3,0,0,4,1,9,0},
                    {1,8,5,0,6,0,0,2,0},
                    {0,0,0,0,2,0,0,6,0},
                    {9,6,0,4,0,5,3,0,0},
                    {0,3,0,0,7,2,0,0,4},
                    {0,4,9,0,3,0,0,5,7},
                    {8,2,7,0,0,9,0,1,3}};
    cout<<sudoq(arr,0,0);
                    
                    

    return 0;
}