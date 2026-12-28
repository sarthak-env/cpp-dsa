// Problem: Count how many times a given element appears.
// Phase: 4 - Arrays
// Level: 2 [Q2]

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

    int find_ele, count=0;

    int indices[size];

    cout<<"What element are you searching for?: ";
    cin>>find_ele;

    for(int i=0; i<size; i++){
        if(find_ele==arr[i]){
            indices[count]=i;
            count++;
        }
    }

    if(count>0){
        cout<<"The element "<<find_ele<<" appears "<<count<<" times.\n";
        cout<<"It occurs at the following indices: ";

        for(int i=0; i<count; i++){
            cout<<indices[i]<<" ";
        }
        cout<<"\n";
    }
    else{
        cout<<"The element "<<find_ele<<" does not exist in the array.\n";
    }

    return 0;
}
