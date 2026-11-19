class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        for(int n:nums){
            mpp[n]++;
        }
        vector<pair<int,int>>a;
        for(const auto&n:mpp){
            a.push_back({n.second,n.first});
        }
        sort(a.rbegin(),a.rend());
        vector<int>v;
        for(int i=0;i<k;++i){
            v.push_back(a[i].second);
        }
        return v;
    }
};
