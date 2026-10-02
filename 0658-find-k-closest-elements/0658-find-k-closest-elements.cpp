class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();
        deque<int> ans;

        // Step 1: Fill the window with first k elements
        for (int i = 0; i < k; i++) {
            ans.push_back(arr[i]);
        }

        // Step 2: Slide the window through the rest of the array
        for (int i = k; i < n; i++) {
            if (abs(ans.front() - x) > abs(arr[i] - x)) {
                ans.pop_front();
                ans.push_back(arr[i]);
            }
        }

        return vector<int>(ans.begin(), ans.end());
    }
};