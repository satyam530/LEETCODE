class Solution {
public:
    int trap(vector<int>& height) {


        int n=height.size();





        int previous[n];
       previous[0] = -1;
       int mxx = height[0];



        for(int i=1;i<n;i++){
            previous[i]=mxx;
            if(mxx<height[i]){
                mxx=height[i];
            }
        }


        int next[n];
        int mx=height[n-1];
        next[n-1]=-1;
        for(int i=n-2;i>=0;i--){
            next[i]=mx;
            if(mx<height[i]){
                mx=height[i];

            }
        }

        int mini[n];
        int water=0;
        for(int i=0;i<n;i++){
            mini[i]=min(next[i],previous[i]);
            if(mini[i]>height[i]){
                water=water+(mini[i]-height[i]);
            }
          

        }


         return water;

      

        
    }
};