class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=findFirstidx(nums, target);
        int last=findLastidx(nums, target);

        return{first, last};
    }

    int findFirstidx(vector<int>& nums, int target) {

        int firstidx = -1;

        int n = nums.size();

        int low = 0;
        int high = n - 1;

        while (low <= high) {

            int mid = (low + high) / 2;

            if (nums[mid] == target) {
                firstidx = mid;
                high = mid - 1;
            }

            else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return firstidx;
    }

    int findLastidx(vector<int>& nums, int target) {
        int lastidx = -1;
        int n = nums.size();

        int low = 0;
        int high = n - 1;

        while (low <= high) {

            int mid = (low + high) / 2;

            if (nums[mid] == target) {
                lastidx = mid;
                low = mid + 1;
            }

            else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return lastidx;
    }
};