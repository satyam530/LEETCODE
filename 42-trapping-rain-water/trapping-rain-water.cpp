class Solution {
public:
    int trap(vector<int>& height) {

        int n=height.size();
        //previous greatest 

      int previous[n];
     
      int max=height[0];
      previous[0]=-1;

      for(int i=1;i<n;i++){
        previous[i]=max;
        if(height[i]>max){
            max=height[i];
        }
      }

        int next[n];
        next[n-1]=-1;
        int maxx=height[n-1];


      for(int i=n-2;i>=0;i--){
        next[i]=maxx;
        if(height[i]>maxx){
           maxx=height[i];              
        }
      }


      int curr_height[n];
      
      for(int i=0;i<n;i++){
                curr_height[i]=min(next[i],previous[i]);

      }
      int water=0;
      for(int i=0;i<n;i++){
        if(height[i]<curr_height[i]){
            water=water+(curr_height[i]-height[i]);
        }
      }



     return water;



    }
};