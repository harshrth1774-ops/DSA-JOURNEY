
class Solution {
public:

    bool fun(vector<int>& nums, int sum, int k) {

        int cnt = 1;
        int sum1 = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] > sum) return false;

            if(sum1 + nums[i] > sum) {
                cnt++;
                sum1 = nums[i];
            }
            else {
                sum1 += nums[i];
            }
        }

        return cnt <= k;
    }

    int splitArray(vector<int>& nums, int k) {

        int maxi = *max_element(nums.begin(), nums.end());

        int sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }

        int start = maxi;
        int end = sum;
        int ans = -1;

        while(start <= end) {

            int mid = start + (end - start) / 2;

            if(fun(nums, mid, k)) {
                ans = mid;
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }

        return ans;
    }
};
