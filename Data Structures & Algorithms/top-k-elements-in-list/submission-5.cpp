class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int n:nums){
            m[n]++;
        }
        vector<pair<int,int>> a;
        for(auto p:m){
            a.push_back({p.second,p.first});
        }
        sort(a.begin(),a.end(),greater<>());
        vector<int> res;
        int i=0;
        while(k--){
            res.push_back(a[i].second);
            i++;
        }
        return res;
    }
};
