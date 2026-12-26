class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // TLE - O(N2)
        // for(int i = 0; i < numbers.size() ; i++){
        //     for(int j = i+1 ; j< numbers.size() ; j++){
        //         if(numbers[i] + numbers[j] == target){
        //             return {i+1,j+1};
        //         }
        //     }
        // }
        // return {};
        // NOW WE WILL USE TWO POINTER APPROACH
        int i = 0;
        int j = numbers.size()-1;
        while(i<j){
            if(numbers[i] + numbers[j] == target){
                return {i+1,j+1};
            }else if(numbers[i] + numbers[j] > target){
                j--;
            }else{
                i++;
            }
        }
        return {};

    }
};