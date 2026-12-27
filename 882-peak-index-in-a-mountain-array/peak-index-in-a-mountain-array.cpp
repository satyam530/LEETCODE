class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int low,high;
        low=1;
        int n=arr.size();
        high=n-2;
        int mid;

        while(low<=high){
             mid=low+(high-low)/2;
            if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
                return mid;
            }
            else if(arr[mid]>arr[mid+1]){
                
                    high=mid-1;
            }

            else if(arr[mid]>arr[mid-1]){
            low=mid+1;
            }
        }  
        return -1;      
    }
};