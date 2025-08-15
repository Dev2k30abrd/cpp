#include<iostream>
using namespace std;
int binnary(int arr[],int size,int key)
{
    int st=0;
    int end=size-1;

    while(st<=end){
        int mid=(st+end)/2;
        if(key==arr[mid]){
            return mid;
        }
        else if(key<arr[mid]){
            end=mid-1;
        }
        else{
            st=mid+1;
        }

    }
    return -1;
}
int main(){
    int arr[]={1,2,4,6,8,10};
    int size=6;
    int key=11;
    int result=binnary(arr,size,key);
    if(result==-1){
        cout<<"not found";
    }
    else{
        cout<<"found at index:"<<result;

    }
    return 0;

}