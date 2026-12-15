
class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int n = arr.size();
        int pvt = -1;

        for(int i = n-2; i >= 0; i--) {
            if(arr[i] < arr[i+1]) {
                pvt = i;
                break;
            }
        }

        if(pvt == -1) {
            reverse(arr.begin(), arr.end());
            return;
        }

        for(int i = n-1; i > pvt; i--) {
            if(arr[i] > arr[pvt]) {
                swap(arr[pvt], arr[i]);
                break;
            }
        }

        reverse(arr.begin()+pvt+1, arr.end());
    }
};
