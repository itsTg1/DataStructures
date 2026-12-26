class Solution {
public:
    int minMoves(vector<int>& nums) {
        int ans=0;
        sort(nums.begin(),nums.end());
        int maxi=nums[nums.size()-1];
        int diff=nums[nums.size()-1]-nums[0];
        for(int i=0;i<nums.size();i++){
            int no=nums[i]+diff;
            ans+=abs(no-maxi);
        }
        return ans;

    }
};