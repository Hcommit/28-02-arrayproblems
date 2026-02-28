// find the number of triplets of array whose sum is a given number x
#include<iostream>
#include<vector>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of elements in array - "<<endl;
    cin>>n;

    vector<int> arr(n);

    cout<<"Enter "<<n<<" array numbers - "<<endl;
    for(int k = 0; k < n; k++){
        cin >> arr[k];
    }

    int x, count = 0;
    cout<<"Enter sum of array you want to be - "<<endl;
    cin>>x;

    for(int i = n - 1; i >= 0; i--){
        for(int j = 0; j < i; j++){
            for(int k = j + 1; k < i; k++){
                
                if(arr[i] + arr[j] + arr[k] == x){   // ✅ fixed here
                    count++;
                    cout<<"Triplet "<<count<<" : "
                        <<arr[j]<<" , "<<arr[k]<<" , "<<arr[i]<<endl;
                }
            }
        }
    }

    cout<<"The total triplets that are equal to "<<x<<" are "<<count<<endl;

    return 0;
}