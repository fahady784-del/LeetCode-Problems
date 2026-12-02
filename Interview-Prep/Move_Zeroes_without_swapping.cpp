// Move_Zeroes_without_swapping.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[5] = {0, 1, 0, 3, 12};

    int j = 0;
    int size = sizeof(nums)/sizeof(nums[0]);

    int count = 0;
    for(int i = 0; i < size; i++){
        if(nums[i]==0) count++;
        else if(nums[i] != 0){
            nums[j] = nums[i];
            j++; 
        }
    }

    while (count != 0)
    {
        nums[j] = 0;
        j++;
        count--;
    }
    


    for(int i = 0;i<sizeof(nums)/sizeof(nums[0]);i++){
        cout<<nums[i]<<" ";
    }

    return 0;
}