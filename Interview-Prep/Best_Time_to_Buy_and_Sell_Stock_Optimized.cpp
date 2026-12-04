// Best_Time_to_Buy_and_Sell_Stock_Optimized.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[6] = {7, 1, 5, 3, 6, 4};

    int size = sizeof(nums)/sizeof(nums[0]);

    int min_price = nums[0];
    int max_profit = 0;

    for(int i = 1; i < size; i++){

        if(nums[i] < min_price){
            min_price = nums[i];
        }

        else if(nums[i] - min_price > max_profit){
            max_profit = nums[i] - min_price;
        }
    }

    cout << max_profit;

    return 0;
}