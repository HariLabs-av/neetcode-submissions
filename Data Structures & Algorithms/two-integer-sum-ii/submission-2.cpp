class Solution {
public:
    int bs(vector<int>& numbers,int i,int l,int target);
    vector<int> twoSum(vector<int>& numbers, int target) {
        for(int i=0;i<numbers.size();i++){
            int diff = target - numbers[i];
            int t = bs(numbers,i+1,numbers.size()-1,diff);
            if(t != -1 && t != i) return {i+1,t+1}; 
        }
        return {};
    }
};
int Solution::bs(vector<int>& numbers,int i,int l,int target){
    if(i>l){
        return -1;
    }
    int mid = i + (l-i)/2;
    if(target>numbers[mid]){
        return bs(numbers,mid+1,l,target);
    }else if(target < numbers[mid]){
        return bs(numbers,i,mid-1,target);
    }else if(target == numbers[mid]) return mid;
    return -1;
}