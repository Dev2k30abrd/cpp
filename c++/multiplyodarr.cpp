#include<iostream>
using namespace std;
int main(){
    int dev[2][2]={
        {1,2},
        {3,4}};
        int devv[2][2]={
            {5,6},
            {7,8}};
            int multiply;
            for(int i=0; i<2; i++){
                for(int j=0; j<2; j++){
                    multiply=dev[i][j]*devv[i][j];
                    cout<<multiply<<" ";
                }
                cout<<endl;
            }

        
        return 0;
    }
