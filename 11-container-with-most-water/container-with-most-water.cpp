class Solution {
public:
    int maxArea(vector<int>& arr) {
        int n=arr.size();
        int left=0;
        int right=n-1;
        int water =0;
        int mx=0;

        while(left<right){
            water=(right-left)*min(arr[left],arr[right]);
            if (arr[left]<arr[right]) left++;
            else right--;
            mx=max(mx,water);
        }
        return mx;

    }
};