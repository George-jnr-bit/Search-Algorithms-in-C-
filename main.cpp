#include <iostream>

using namespace std;

int binarySearch(int arr[], int length, int target)
{
    int left = 0, right = length - 1;

    while(left <= right){
        int mid = (left + right)/2;
       if(arr[mid] == target){
        return mid; // returns target if found
       } else if(arr[mid] < target){
           left = mid + 1; // moves to the right part of the array
       } else if(arr[mid > target]){
           right = mid - 1; // moves to the left part of the array
       }
    }
    return -1; //if target is not found
}
int main()
{
    int arr[] = {1,2,4,6,7,8,9,10,12,16};
    int length = sizeof(arr)/sizeof(arr[0]);
    int target = 12;

    int n = binarySearch(arr, length, target); // calling a function that returns a value
    cout << target << " was found at index: " << n;
}

