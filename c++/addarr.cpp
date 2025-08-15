#include<iostream>
using namespace std;
int main(){
    int arr1[4]={1,3,6,8};
    int arr2[4]={2,4,6,7};
    int sum;
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            sum=arr1[i]+arr2[j];
            cout<<sum<<" ";
        }
        cout<<endl;
    }
    return 0;
}