#include<iostream>
using namespace std;
void insert(int arr[], int size, int element, int position, int index){
    if(position<0 || position>size || size>=index){
        cout<<"invalid position"<<endl;
        return;
    }
    for(int i=size; i>position; i--){
        arr[i]=arr[i-1];
    }
    arr[position]=element;
    size++;
}
void deleteElement(int arr[], int& size, int position){
    if(position<0 || position>size){
        cout<<"invalid position"<<endl;
        return;
    }
    for(int i=position; i<size; i++){
        arr[i]=arr[i+1];
    }
    size--;
}
int main(){
    const int index=10;
    int arr[index]={10,20,30,40,50};
    int size=5;

    cout<<"Original array:";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    cout<<endl<<"Array after insertion: ";
    insert(arr, size, 25, 2, index);
    for(int i=0; i<=size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Array after delete:";
    deleteElement(arr,size,2);
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}