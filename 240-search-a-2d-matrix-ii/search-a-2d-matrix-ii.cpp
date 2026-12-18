class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int row=arr.size();
        int col=arr[0].size();
        

        
        int i=0,j=col-1;;
        while(i<=row-1 && j>=0){

            if(arr[i][j]==target) return true;
         

            else if(arr[i][j]>target){
                j--;
            }
            else if(arr[i][j]<target){
                i++;
            }
            
        }
        return false;
    }
};