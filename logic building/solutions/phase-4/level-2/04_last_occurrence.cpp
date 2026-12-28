// Problem: Find the last occurrence of a given number.
// Phase: 4 - Arrays
// Level: 2 [Q4]

#include<iostream>
using namespace std;

int main(){
    int size;

    cout<<"How many elements are there in the array?: ";
    cin>>size;

    if(cin.fail() || size<=0){
        cout<<"Invalid! Please enter a valid size.\n";
        return 1;
    }

    int arr[size];

    cout<<"What are the "<<size<<" elements in the array?: ";
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    int find_ele;

    cout<<"What element are you searching for?: ";
    cin>>find_ele;

    int ele_index=-1;

    for(int i=size-1; i>=0; i--){
        if(find_ele==arr[i]){
            ele_index=i;
            break;
        }
    }

    if(ele_index!=-1){
        cout<<"The last occurrence of "<<find_ele<<" is at index "<<ele_index<<" \n";
    }
    else{
        cout<<"The element "<<find_ele<<" does not exist in the array \n";
    }

    return 0;
}