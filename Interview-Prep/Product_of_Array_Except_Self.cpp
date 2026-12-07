// Product_of_Array_Except_Self.cpp

#include<iostream>
using namespace std;

int main(){
    int nums[4] = {1, 2, 3, 4};
    int result[4] = {};

    for(int i = 0;i<4;i++){
        int product = 1;
        for(int j = 0;j<4;j++){
            if(i == j){
                continue;
            }else{
                product *= nums[j];
            }
        }
        result[i] = {product};
    }

    for(int i = 0;i<4;i++){
        cout<<result[i]<<" ";
    }

    return 0;
}