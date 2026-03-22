#include<iostream>
using namespace std;

int linearSearch(int arr[] ,int n ,int key){
    for(int i=0 ;i<n ;i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}
int main(){
    int key;
    cout<<"Enter the key"<<endl;
    cin>>key;

    int arr[] ={2,4,6,8,10,12,14,16};
    int n= sizeof(arr) /sizeof(int);

    int s =linearSearch(arr ,n,key);
    cout <<"the index position of key"<<s<<endl;
    return 0;
}