// Move_Zeroes_with_swapping.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[5] = {0, 1, 0, 3, 12};

    int size = sizeof(nums)/sizeof(nums[0]);

    int j = 0;

    for(int i = 0; i < size; i++){
        if(nums[i] != 0){
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;

            j++;
        }
    }

    for(int i = 0; i < size; i++){
        cout << nums[i] << " ";
    }

    return 0;
}