class Solution {
public:
    int majorityElement(vector<int>& arr) {
        int n=arr.size();

        int element=0; 
        int count=0;
        int i=0;

        if(n==0) return 0;

           while(i<n) {
           

            if(count==0) element=arr[i];

            if(arr[i]==element) count++;
            
            else if(element!=arr[i]) count--;

            i++;
        }
        



      return element ;
        
    }
};