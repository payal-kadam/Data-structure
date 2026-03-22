#include<iostream>
using namespace std;

int main(){
    // Largest element in an array
    int arr[] ={5,4,3,17,12};
    int n = sizeof(arr) /sizeof(int);
    int max =arr[0];
    int min =arr[0];
    for(int i=0 ;i<n ;i++){
        if(arr[i] >max){
            max =arr[i];
        }
        if(arr[i]<min){
            min =arr[i];
        }
    }
    cout<<"Max value in array is :"<<max <<endl;
    cout<<"Smallest value in an array "<<min<<endl;
    // Smallest value in an array

    
    
    return 0;
}