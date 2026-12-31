#include <climits>
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       int j=0;
       int temp=INT_MIN;
       bool flag = false;
       for(int i=0; i<nums.size(); i++ ) {
            if(nums[i] == 0 && !flag){
                nums[j] = 0;
                j++;
                flag = true;
                temp=0;
                continue;
            }
            if(nums[i] > temp){
                nums[j] = nums[i];
                j++;
                temp=nums[i];
            }
       }

       return j;
    }
};
