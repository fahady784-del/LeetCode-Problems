// Find_the_Majority_Element.cpp

#include<iostream>
using namespace std;

int main (){
    int nums[7] = {2, 2, 1, 1, 1, 2, 2};

    int size = sizeof(nums)/sizeof(nums[0]);

    int most_frequent = 0;
    int max_frequency = 0;

    for(int i = 0;i<size;i++){
        int count = 0;
        for(int j = 0;j<size;j++){
            if(nums[i] == nums[j]){
                count ++;
            }
        }if(count > max_frequency){
            max_frequency = count;
            most_frequent = nums[i];
        }
    }

    cout<<most_frequent;

    return 0;
}