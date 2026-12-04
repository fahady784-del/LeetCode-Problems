// Best_Time_to_Buy_and_Sell_Stock.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[6] = {7, 1, 5, 3, 6, 4};

    int max_profit = 0;
    for(int i = 0;i<6;i++){
        for(int j = i+1;j<6;j++){
            if(nums[j] - nums[i] > max_profit){
                max_profit = nums[j] - nums[i];
            }
        }
    }

    cout<<max_profit;

    return 0;
}