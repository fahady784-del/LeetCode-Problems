// Rotate_Array_Without_Extra_Array.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[7] = {1, 2, 3, 4, 5, 6, 7};

    int size = sizeof(nums)/sizeof(nums[0]);
    int k = 3;

    k = k % size;

    int left = 0;
    int right = size - 1;

    while(left < right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;

        left++;
        right--;
    }

    left = 0;
    right = k - 1;

    while(left < right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;

        left++;
        right--;
    }

    left = k;
    right = size - 1;

    while(left < right){
        int temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;

        left++;
        right--;
    }

    for(int i = 0; i < size; i++){
        cout << nums[i] << " ";
    }

    return 0;
}