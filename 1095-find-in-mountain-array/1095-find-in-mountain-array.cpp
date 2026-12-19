class Solution {
public:
    int findInMountainArray(int target, MountainArray &nums) {

        int n = nums.length();

        // 1. Find Peak
        int low = 0, high = n - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums.get(mid) < nums.get(mid + 1)) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        int peak = low;

        // 2. Search in Increasing Part
        low = 0;
        high = peak;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int val = nums.get(mid);

            if (val == target) return mid;

            if (val < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        // 3. Search in Decreasing Part
        low = peak + 1;
        high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int val = nums.get(mid);

            if (val == target) return mid;

            if (val > target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return -1;
    }
};