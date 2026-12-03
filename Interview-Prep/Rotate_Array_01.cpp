// Rotate_Array_01.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[7] = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;

    int nums1[7] = {};

    for(int i = 0; i < k; i++){
        nums1[i] = nums[7 - k + i];
    }

    int j = 0;
    for(int i = k;i<7;i++){
        nums1[i] = nums[j];
        j++;
    }

    for(int i = 0;i<7;i++){
        cout<<nums1[i]<<" ";
    }


    return 0;
}