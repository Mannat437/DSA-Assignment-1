//Roll number : 1024240023
//Assignment Question 1 solution
//assuming maximum array elements as 100
#include<iostream>
using namespace std;
void create(int arr[],int &n){
    cout<<"enter the number of elements in the array (max 100) ";
    cin>>n;
    if (n>100){
        cout<<"limit exceeded \n";
    }
    else{
        cout<<"enter the elements ";
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        cout<<"array has been created.\n";
    }
}
void display(int arr[],int n){
    if (n==0){
        cout<<"empty array\n";
    }
    else{
        for(int i=0;i<n;i++){
            cout<<arr[i]<<"\t";
        }
        cout<<"\n";
    }
    
}
void insert(int arr[],int &n){
    int el,pos;
    if (n==100){
        cout<<"array full\n";
    }
    else{
        cout<<"enter the element to be inserted followed by its position(starting from 0)\n";
        cin >> el >> pos;
        if(pos<0||pos>n){
            cout<<"invalid position\n";
        }
        else{
            for(int i=n-1;i>=pos;i--){
                arr[i+1]=arr[i];
            }
            arr[pos]=el;
            n++;
            cout<<"element "<<el<<" inserted\n";
        }
    }      
}
void deletef(int arr[],int &n){
    if (n == 0) {
        cout << "Array is empty, cannot delete.\n";
    }
    else{
        int pos;
        cout << "Enter position to delete (starting from 0)\n";
        cin >> pos;
        if (pos < 0 || pos >= n) {
            cout << "Invalid position.\n";
        }
        else{
            for (int i = pos; i < n - 1; i++){
                arr[i] = arr[i + 1];
            }
            n--;
            cout << "Element deleted.\n";
        }
    }
}
void search(int arr[],int n){
    if (n == 0) {
        cout << "Array is empty.\n";
        return;
    }
    int el, found = 0;
    cout << "Enter element to search:\n";
    cin >> el;
    for (int i = 0; i < n; i++) {
        if (arr[i] == el) {
            cout << "Element found at position " <<i<< "\n";
            found = 1;
            break;
        }
    }
    if (!found)
        cout << "Element not found.\n";
}
int main(){
    int arr[100],choice,n=0;
    do{
        cout<<"\n\tMENU\t\n";
        cout<<"1.create\n";
        cout<<"2.display\n";
        cout<<"3.insert\n";
        cout<<"4.delete\n";
        cout<<"5.linear search\n";
        cout<<"6.exit\n";
        cout<<"enter you choice(1-6)\n";
        cin>>choice;

        switch(choice){
            case 1:{
                create(arr,n);
                break;
            }
            case 2:{
                display(arr,n);
                break;
            }
            case 3:{
                insert(arr,n);
                break;
            }
            case 4:{
                deletef(arr,n);
                break;
            }
            case 5:{
                search(arr,n);
                break;
            }
            case 6:{
                cout<<"exiting\n";
                break;
            }
            default:{
                cout<<"invalid choice,try again\n";
            }
        }
    }
    while(choice!=6);
    return 0;
}