#include<iostream>
using namespace std;
int main(){
    int arr[5]={10,20,30,40,50},element;
    bool found  = false;
    cout<<"enter the element"<<endl;
    cin>>element;
    for(int i=0;i<5;i++){
        if(arr[i]==element){
            cout<<"element found at index"<<i<<endl;
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"element not found"<<endl;
    }
    return 0;
}