#include<iostream>
using namespace std;
int main(){
    int dev[]={1,3,5,6,7};
    int key;
    bool found=false;
    int size=5;
    cout<<"enter the key:";
    cin>>key;
    for(int i=0; i<size; i++){
        if(dev[i]==key){
            cout<<"key found at index:"<<i;
            found=true;
            break;
        }}
    if(!found){
            cout<<"not found";
        }
    return 0;
}
