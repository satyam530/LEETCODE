class Solution {
public:
    int search(vector<int>& arr, int target) {
        int n=arr.size();
        int ans=-1;
        int low,high;
        low=0,high=n-1;
        int mid=-1;


        while(low<=high){
            mid=low+(high-low)/2;
            if(arr[mid]==target){
                return mid;
            }
            //left half sorted
            if(arr[low]<=arr[mid]){
                if(arr[low]<=target && target<arr[mid]){
                    high=mid-1;
                }
                else low=mid+1;
            }

            //right half
            else{
                if(arr[mid]<target && target<=arr[high]){
                    low=mid+1;
                }
                else high=mid-1;
            }


        }
        

        return -1;
    }
};