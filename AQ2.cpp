//roll number: 1024240023
//assignment question 2 solution
//assuming maximum array elements as 100
#include <iostream>
using namespace std;
void remove_duplicates(int arr[],int &n) {
    for (int i=0;i<n;i++) {
        for (int j=i+1;j<n;j++) {
            if (arr[i] == arr[j]) {
                for (int k=j;k<n-1;k++) {
                    arr[k] = arr[k+1];
                }
                n--;
                j--;
            }
        }
    }
}

int main() {
    int arr[100], n;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter elements: ";
    for (int i=0;i<n;i++) {
        cin>>arr[i];
    }
    remove_duplicates(arr,n);
    cout <<"Array after removing duplicates: ";
    for (int i=0;i<n;i++) {
        cout <<arr[i]<<" ";
    }
    return 0;
}
