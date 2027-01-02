class Solution {
public:
    int findMin(vector<int>& arr) {
        int n=arr.size();
        int low,high;
        int mid=-1;
        low=0;
        high=n-1;
        int ans=-100;
        if(arr[low]<arr[high]) return arr[low];
        while(low<high){
            mid=low+(high-low)/2;
            if(mid > 0 && arr[mid] < arr[mid-1]) return arr[mid];
           
            if(arr[mid] > arr[high]){
    low = mid + 1;
}
else{
    high = mid;
}
        }
        return arr[low];
        
    }
};