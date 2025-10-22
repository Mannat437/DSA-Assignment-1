//Roll number : 1024240023
//Assignment Question 4 solution
//assuming maximum array elements as 100 and max row column as 100
#include<iostream>
using namespace std;
void rev(){
    int arr[100],n;
    cout<<"enter the number of elements in the array(max 100) ";
    cin>>n;
    if (n==0){
        cout<<"empty array";
        return ;
    }
    if (n<0 || n>100){
        cout<<"invalid number of elements";
    }
    else{
        cout<<"enter the elements ";
        for (int i = 0; i<n;i++){
            cin>>arr[i];
        }
        cout<<"the given array is\n";
        for (int i = 0; i<n;i++){
            cout<<arr[i]<<" ";
        }
        for(int i=0;i<n/2;i++){
            int temp=arr[i];
            arr[i]=arr[n-i-1];
            arr[n-i-1]=temp;
        }
        cout<<"\nthe array in reverse form is \n";
        for(int i=0;i<n;i++){
            cout<<arr[i]<< " ";
        }
    }
}
void tr(){
    int m[100][100],r,c;
    cout<<"enter the number of rows and columns in the matrix:";
    cin>>r>>c;
    cout<<"enter the elements in the matrix:";
    for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            cin>>m[i][j];
        }
    }
    cout<<"the given matrix is\n";
    for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            cout<<m[i][j]<<" ";
        }
        cout<<"\n";
    }
    int t[100][100];
    for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            t[j][i]=m[i][j];
        }
    }
    cout<<"after the transpose\n";
    for (int i=0;i<c;i++){
        for (int j=0;j<r;j++){
            cout<<t[i][j]<<" ";
        }
        cout<<"\n";
    }
}
void mul(){
    int m1[100][100],r1,c1;
    cout<<"enter the number of rows and columns in the first matrix:";
    cin>>r1>>c1;
    cout<<"enter the elements in the matrix:";
    for (int i=0;i<r1;i++){
        for (int j=0;j<c1;j++){
            cin>>m1[i][j];
        }
    }
    int m2[100][100],r2,c2;
    cout<<"enter the number of rows and columns in teh second matrix:";
    cin>>r2>>c2;
    cout<<"enter the elements in the matrix:";
    for (int i=0;i<r2;i++){
        for (int j=0;j<c2;j++){
            cin>>m2[i][j];
        }
    }
    if(c1!=r2){
        cout<<"can not multiply";
        return;
    }
    cout<<"first matrix is\n";
    for (int i=0;i<r1;i++){
        for (int j=0;j<c1;j++){
            cout<<m1[i][j]<<" ";
        }
        cout<<"\n";
    }
    cout<<"second matrix is\n";
    for (int i=0;i<r2;i++){
        for (int j=0;j<c2;j++){
            cout<<m2[i][j]<<" ";
        }
        cout<<"\n";
    }
    int ans[100][100]={0};
    for(int i=0;i<r1;i++){
        for (int j=0;j<c2;j++){
            for(int k=0;k<c1;k++){
                ans[i][j]+= m1[i][k]*m2[k][j];
            }
        }
    }
    cout<<"multiplication matrix is\n";
    for (int i=0;i<r1;i++){
        for (int j=0;j<c2;j++){
            cout<<ans[i][j]<<"\t";
        }
        cout<<"\n";
    }
}

int main(){
    int choice;
    cout<<"enter the operation you want to perform\n";
    cout<<"1.reverse the elements of an array\n";
    cout<<"2.matrix multiplication\n";
    cout<<"3.transpose of the matrix\n";
    cout<<"your choice:";
    cin>>choice;
    switch(choice){
        case 1:
        rev();
        break;
        case 2:
        mul();
        break;
        case 3:
        tr();
        break;
        default:
        cout<<"invalid choice";
        break;
    }

    return 0;
}