class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        for (int k = 0; k < 2; k++) {
            for (int x : nums) {
            ans.push_back(x);
        }
}
        return ans;
    }
};