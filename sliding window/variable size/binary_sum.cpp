class Solution {
public:
    
    int fun(vector<int>nums, int goal){

        if(goal < 0) return  0;
        int n = nums.size();

        int i = 0, j = 0, cnt = 0;

        int sum = 0;

        while(j < n){

            sum += nums[j];

            while(sum > goal){

                sum -= nums[i];
                i++;
            }

                cnt += (j - i + 1);
            
            j++;
        }
        return cnt;  
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        
        return fun(nums, goal) - fun(nums, goal - 1);
    }
};