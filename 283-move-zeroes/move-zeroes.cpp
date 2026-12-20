class Solution {
public:
    void moveZeroes(vector<int>& arr) {
        int n=arr.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(arr[i]==0) swap(arr[i],arr[j]);
            }
        }
    }
};