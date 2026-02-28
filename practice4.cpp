// rotate and array in about x steps
#include<iostream>
#include<vector>
using namespace std;

int main(){

    int n,x;
    cout<<"Enter the number of elements in array - "<<endl;
    cin>>n;
    cout<<"Enter no of steps in which the array must be rotated-"<<endl;

    vector<int> arr(n);

    cout<<"Enter "<<n<<" array numbers - "<<endl;
    for(int k = 0; k < n; k++){
        cin >> arr[k];
    }

