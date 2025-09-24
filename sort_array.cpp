// Problem 912: Sort an Array
// Task: Sort the array without using built-in sort(), in O(n log n).

class Solution {
public:
    // Function to merge two sorted halves
    void merge(vector<int>& nums, int left, int mid, int right) {
        vector<int> temp; // temporary storage
        int i = left, j = mid + 1;

        // Compare and pick smaller element
        while (i <= mid && j <= right) {
            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
            }
        }

        // Copy remaining elements from left half
        while (i <= mid) {
            temp.push_back(nums[i]);
            i++;
        }

        // Copy remaining elements from right half
        while (j <= right) {
            temp.push_back(nums[j]);
            j++;
        }

        // Put back into nums
        for (int k = 0; k < temp.size(); k++) {
            nums[left + k] = temp[k];
        }
    }

    // Recursive Merge Sort function
    void mergeSort(vector<int>& nums, int left, int right) {
        if (left >= right) return; // base case

        int mid = left + (right - left) / 2;

        mergeSort(nums, left, mid);       // sort left half
        mergeSort(nums, mid + 1, right); // sort right half
        merge(nums, left, mid, right);   // merge them
    }

    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};
