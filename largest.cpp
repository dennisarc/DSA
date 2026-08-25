#include <iostream>
using namespace std;
int main(){
    int arr[5]={10,25,7,42,18},largest;
    largest = arr[0];

    for(int i=1;i<5;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout<<"Maximum element in the array is: "<<largest<<endl;
    return 0;
} 