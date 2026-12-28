// Problem: Find the first occurrence of a given number.
// Phase: 4 - Arrays
// Level: 2 [Q3]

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

    int find_ele, ele_index=-1;

    cout<<"What element are you searching for?: ";
    cin>>find_ele;

    for(int i=0; i<size; i++){
        if(find_ele==arr[i]){
            ele_index=i;
            break;
        }
    }

    if(ele_index!=-1){
        cout<<"The first occurrence of "<<find_ele<<" is at index "<<ele_index<<".\n";
    }
    else{
        cout<<"The element "<<find_ele<<" does not exist in the array \n";
    }

    return 0;
}
