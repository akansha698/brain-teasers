class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;

        int i = 0;

        while (i < nums.size()) {
            int start = nums[i];

            // Find the end of the consecutive range
            while (i + 1 < nums.size() && nums[i + 1] == nums[i] + 1) {
                i++;
            }

            int end = nums[i];

            // Single number
            if (start == end) {
                ans.push_back(to_string(start));
            }
            // Range
            else {
                ans.push_back(to_string(start) + "->" + to_string(end));
            }

            i++;
        }

        return ans;
    }
};