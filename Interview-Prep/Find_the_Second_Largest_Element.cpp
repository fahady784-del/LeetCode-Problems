// Find_the_Second_Largest_Element.cpp

#include <iostream>
using namespace std;

int main(){
    int nums[7] = {12, 35, 1, 10, 34, 1, 35};

    int largest = 0;
    int second_largest = 0;

    for(int i = 0; i < 7; i++){

        if(nums[i] > largest){
            second_largest = largest;
            largest = nums[i];
        }
        else if(nums[i] < largest && nums[i] > second_largest){
            second_largest = nums[i];
        }
    }

    if(second_largest == 0){
        cout << "Second largest element: -1";
    }
    else{
        cout << "Second largest element: " << second_largest;
    }

    return 0;
}
