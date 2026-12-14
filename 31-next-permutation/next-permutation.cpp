
class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int n = arr.size();
        int pvt_idx = -1;

        // Step 1: Find pivot
        for(int i = n-2; i >= 0; i--) {
            if(arr[i] < arr[i+1]) {
                pvt_idx = i;
                break;
            }
        }

        // Step 2: Find next greater element and swap
        if(pvt_idx != -1) {
            for(int i = n-1; i > pvt_idx; i--) {
                if(arr[i] > arr[pvt_idx]) {
                    swap(arr[pvt_idx], arr[i]);
                    break;
                }
            }
        }

        // Step 3: Reverse suffix
        reverse(arr.begin() + pvt_idx + 1, arr.end());
    }
};
