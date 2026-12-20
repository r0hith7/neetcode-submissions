class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>freq;
        for(int i : nums){
            freq[i] ++;
        }
        vector<pair<int,int>>arr;
        for(auto& p :freq){
            arr.push_back({p.first,p.second});
        }
        sort(arr.begin(),arr.end(),[](pair<int,int>& a ,pair<int,int>& b){return a.second > b.second;});
        vector<int> result;
        for(int j=0;j< k;j++){
            result.push_back(arr[j].first);
        }
       return result;
    }
};
