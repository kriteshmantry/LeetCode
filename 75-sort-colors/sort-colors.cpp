class Solution {
public:
    int partitionArray(vector<int>& nums, int low, int high) {
        int pivot = low;
        int l = pivot + 1;
        int r = high;
        while (l <= r) {
            if (nums[l] <= nums[pivot]) {
                l++;
            } else if (nums[r] > nums[pivot]) {
                r--;
            } else {
                swap(nums[l], nums[r]);
            }
        }
        swap(nums[pivot], nums[r]);
        return r;
    }
    void quicksort(vector<int>& nums, int low, int high) {
        if (low < high) {
            int pi = partitionArray(nums, low, high);
            quicksort(nums, low, pi - 1);
            quicksort(nums, pi + 1, high);
        }
    }
    void sortColors(vector<int>& nums) {
        quicksort(nums, 0, nums.size() - 1);
    }
};