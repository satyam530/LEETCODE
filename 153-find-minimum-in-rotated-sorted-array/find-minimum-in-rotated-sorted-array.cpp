
class Solution {
public:
    int findMin(vector<int>& arr) {

        int n = arr.size();

        int low = 0;
        int high = n - 1;
        int mid = -1;

        // If array is already sorted, first element is minimum
        if(arr[low] < arr[high]) {
            return arr[low];
        }

        // Binary Search to find the minimum element
        while(low < high) {

            // Calculate middle index
            mid = low + (high - low) / 2;

            // Check if mid is the pivot (minimum element)
            if(mid > 0 && arr[mid] < arr[mid-1]) {
                return arr[mid];
            }

            // If mid element is greater than the last element,
            // minimum lies in the right half
            if(arr[mid] > arr[high]) {
                low = mid + 1;
            }

            // Otherwise, minimum lies at mid or in the left half
            else {
                high = mid;
            }
        }

        // When low == high, we have found the minimum element
        return arr[low];
    }
};
