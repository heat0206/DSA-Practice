class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        vector<int> p;
        int c=0;
        for (int i=0; i<nums.size(); i++){
            if(nums[i]==1){
                c++;
            }
            else if(nums[i]==0){
                p.push_back(c);
                c=0;
            }
            if(i==nums.size()-1)
                p.push_back(c);
        }

        int max=0;
        for(int i=0; i<p.size();i++){
            if(p[i] > max){
                max=p[i];
            }
        }

        return max;
    }
};
