class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end()); // first we will sort the array for the smooth movement of pointers
        int res = nums[0]+nums[1]+nums[2]; // then we will take the sum like initialize the val
        int n = nums.size(); // find the size 
        for(int i = 0 ; i < n-2; i++){ // set the one val for the whole sum 
            int left = i+1; // start left pointer form here
            int right = n-1; // start right pointer from the here

            while(left<right){ // now we add condition for the loop
            int sum = nums[i]+nums[left]+nums[right]; //find the sum

            if( abs(sum-target) < abs(res - target)){ // find the close difference 
                res = sum; // then find the sum
            }
            
            if(sum < target){ // if sum is less than target then we have to go with bigger val
                left++; // increment the left
            }else if(sum > target){ // if sum is biggger than the target then we have to go with lower val 
                right--; // decreament of right
            }else{
                return res; //  maybe our result can also the ans so returned  at the end like if no one condition will be meet
            }
            }
        }
        return res;
    }
};