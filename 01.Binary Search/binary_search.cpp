#include<iostream>
#include<vector>
using namespace std;

int binary_search(vector<int> &arr, int n, int target){
    int low = 0;
    int high = n - 1;

    while(low <= high){
        int mid = low + (high - low) / 2;

        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] < target){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    return -1;
}

int main(){
    int n, target;

    cout << "Enter array size: ";
    cin >> n;
    cout<<""<<endl;

    vector<int> arr(n);

    cout << "Enter sorted array elements: "<<endl;
    for(int i = 0; i < n; i++){
        cout<<"Enter the "<<i+1<<" element : ";
        cin >> arr[i];
    }

    cout << "" <<endl;
    cout << "Enter target element: ";
    cin >> target;
    cout << "" <<endl;

    int result = binary_search(arr, n, target);

    if(result != -1){
        cout << "Element found at index: " << result;
    }
    else{
        cout << "Element not found";
    }

    return 0;
}
