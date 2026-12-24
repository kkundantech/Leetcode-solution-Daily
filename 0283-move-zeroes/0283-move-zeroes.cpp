class Solution {
public:
    void moveZeroes(vector<int>& nums) {
    //   int j = 0;
    //   for(int i = 0 ; i < nums.size();i++){
    //     if(nums[i] != 0){
    //         nums[j] = nums[i];
    //         j++;
    //     }
    //   }
    //   for(int i = j;i<nums.size() ; i++){
    //     nums[i]=0;
    //   }

    // int j = 0;
    // for(int i = 0 ; i < nums.size() ; i++){
    //     if(nums[i] != 0){
    //         nums[j] = nums[i];
    //         j++;
    //     }
       
    // }

    // for(int i = j ; i < nums.size() ; i++){
    //     nums[i] = 0;
    // }

    // int j = 0;
    // for(int i = 0 ; i < nums.size() ; i++){
    //     if(nums[i] != 0){
    //         swap(nums[i],nums[j]);
    //         j++;
    //     }
    // }

//   int j = 0;
//   for(int i = 0 ; i < nums.size() ; i++){
//     if(nums[i] != 0){
//         swap(nums[i] , nums[j]);
//         j++;
//     }
//   }
    int i = 0;
    for(int j = 0; j < nums.size() ; j++){
        if(nums[j] != 0){
        swap(nums[j] , nums[i]);
        i++;
        }
    }
    
    }
};