// Spiral_Matrix.cpp

#include <iostream>
using namespace std;

int main(){
    int n = 3;

    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = n - 1;

    while(top <= bottom && left <= right){

        for(int j = left; j <= right; j++){
            cout << matrix[top][j] << " ";
        }
        top++;

        for(int i = top; i <= bottom; i++){
            cout << matrix[i][right] << " ";
        }
        right--;

        if(top <= bottom){
            for(int j = right; j >= left; j--){
                cout << matrix[bottom][j] << " ";
            }
            bottom--;
        }

        if(left <= right){
            for(int i = bottom; i >= top; i--){
                cout << matrix[i][left] << " ";
            }
            left++;
        }
    }

    return 0;
}
