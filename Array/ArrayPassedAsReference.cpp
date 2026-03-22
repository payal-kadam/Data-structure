#include<iostream>
using namespace std;

void func(int arr[]){
    arr[0] =1000;
}

void func2(int *ptr){  // same as func
     ptr[0] =1000;
}

void printArr(int *num,int n){
    for(int i=0 ;i<n ;i++){
        cout << num[i]<<" ,";
    }
    cout<<endl;
    
}
int main(){
    // int a =5;
    // int *ptr =&a;
    // cout<< ptr << endl;  // 0x..

    int arr[] ={1,2,3,4,5};
    int n = sizeof(arr) / sizeof(int);
  
    func2(arr); // passing array name is eqal to passing a pointer
    cout <<arr[0] <<endl; 
    printArr(arr ,n);
    return 0;
}