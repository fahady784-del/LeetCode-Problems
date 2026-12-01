// Find_the_Most_Frequent_Element.cpp

#include <iostream>
using namespace std;

int main(){
    int nums[8] = {1, 3, 2, 3, 4, 3, 2, 2};

    int maxfreq = 0;
    int most_frequency = 0;

    for(int i = 0; i < 8; i++){
        int count = 0;

        for(int j = 0; j < 8; j++){
            if(nums[i] == nums[j]){
                count++;
            }
        }

        if(count > maxfreq){
            maxfreq = count;
            most_frequency = nums[i];
        }
    }

    cout << "Most frequent element: " << most_frequency << endl;
    cout << "Frequency: " << maxfreq;

    return 0;
}
