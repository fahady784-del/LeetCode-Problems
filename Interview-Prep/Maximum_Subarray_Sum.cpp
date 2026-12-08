// Maximum_Subarray_Sum.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[5] = {2, -1, 3, -5, 4};

    int max_sum = nums[0];

    for(int i = 0; i < 5; i++){
        int current_sum = 0;

        for(int j = i; j < 5; j++){
            current_sum += nums[j];

            if(current_sum > max_sum){
                max_sum = current_sum;
            }
        }
    }

    cout << "Maximum Subarray Sum: " << max_sum;

    return 0;
}
