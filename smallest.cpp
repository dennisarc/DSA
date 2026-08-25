#include <iostream>
using namespace std; 
int main(){
    int arr[5] = {10,7,42,18,25},smallest;
    smallest = arr[0];
    
    for(int i=1;i<5;i++){
        if(arr[i]<smallest){
            smallest = arr[i];
        }
    }
    cout<<smallest<<endl;
    return 0;
}