class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
unordered_map<remove_reference_t<decltype(nums[0])>, int> mp;

for (int i = 0; i < nums.size(); i++) {
    
    mp[nums[i]]++; 
    
  
    if (mp.count(nums[i])) {
        
    }
}
vector<pair<int, int>> v;
for (auto entry : mp) {
    v.push_back({entry.second, entry.first});
}
stable_sort(v.begin(), v.end(), greater<>());
vector<int> ans;
for (int i = 0; i < k; i++){
    ans.push_back(v[i].second);
}
return ans;
    }
};
