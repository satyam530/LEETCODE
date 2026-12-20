class Solution {
public:
    int maxArea(vector<int>& arr) {
        int n = arr.size();
        int left = 0;
        int right = n - 1;
        int max_water = 0;

        while (left < right) {
            int water = min(arr[left], arr[right]) * (right - left);

            max_water = max(max_water, water);

            if (arr[left] < arr[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return max_water;
    }
};