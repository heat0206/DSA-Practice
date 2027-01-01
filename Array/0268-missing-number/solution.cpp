class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum = 0;
        for(int i=0; i<nums.size(); i++){
            sum += nums[i];
        }
        int m = nums.size();
        int msum = 0;
        for(int i=1; i<=m; i++){
            msum += i;
        }
        return (msum - sum);
    }
};
