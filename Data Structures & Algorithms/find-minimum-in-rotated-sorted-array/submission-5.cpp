class Solution {
public:
    int findMin(vector<int> &nums) {
        int ind;
        for(int i=0;i<nums.size();i++){
            if((i>0&&nums[i]<nums[i-1])||(i==0&&nums[0]<=nums[nums.size()-1])){
                return nums[i];
            }
        }
        return -1;
    }
};
