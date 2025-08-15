#include<iostream>
using namespace std;
int main(){
    int dev[2][2]={
        {1,2},
        {3,4}};
        int arr[2][2]={
            {5,6},
            {7,8}};
            int sum;
            for(int i=0; i<2; i++){
                for(int j=0; j<2; j++){
                    sum=dev[i][j]+arr[i][j];
                    cout<<sum <<" ";
                }
                cout<<endl;
            }
            return 0;
        } 

