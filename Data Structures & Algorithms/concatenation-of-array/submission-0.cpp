class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
       int n =nums.size();
        int n1 = 2*n;
        vector<int> ans(n1,0) ;
        for(int i=0;i<n;i++){
            ans[i] = nums[i];
        }
        for(int j= n;j<n1;j++){
            ans[j] = nums[j-n];
        }
        return ans;  
    }
};