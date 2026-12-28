// Problem: Input an element x — check if it exists in the array.
// Phase: 4 - Arrays
// Level: 2 [Q1]

#include<iostream>
using namespace std;

int main(){
    int size;
    
    cout<<"How many elements are there in the array?: ";
    cin>>size;

    if(size<=0){
        cout<<"Invalid! Please enter a valid size \n";
        return 1;
    }

    int arr[size];

    cout<<"What are the "<<size<<" elements in the array?: ";
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    int find_ele, ele_index=1;
    bool found=false;

    cout<<"What element are you searching for?: ";
    cin>>find_ele;

    for(int i=0; i< size; i++){
        if(find_ele==arr[i]){
            found=true;
            ele_index=i;
            break;
        }
    }

    if(found==true){
        cout<<"The element "<<find_ele<<" exists in the array at index "<<ele_index<<"\n";

    }
    else{
        cout<<"The element "<<find_ele<<" does not exist in the array \n";
    }

    return 0;
}