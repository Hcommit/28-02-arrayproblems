// find the second largest numbe rof array
#include<iostream>
using namespace std;
int main(){
    int n,i,j,temp;
    cout<<"Enter number of elemnts in an array - "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Enter "<<n<<" number of elements of array - "<<endl;

    for(i=0;i<n;i++){
        cin>>arr[i];
    }

    for(i=n-1;i>0;i--){ //bubble sort
        for(j=0;j<i;j++){
            if(arr[j]<arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    cout<< "Secodn largest of all numbers is "<<arr[1]<<endl;


    cout<<"Descending order"<<endl;
    for(i=0;i<n;i++){
        cout<<arr[i]<<"  ";
    }
        return 0;
}

