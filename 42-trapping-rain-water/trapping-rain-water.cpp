// class Solution {
// public:
//     int trap(vector<int>& height) {


//         int n=height.size();


//         // previous greatest

//     int previous[n];
//     previous[0]=-1;
//     int mx=height[0];

//     for(int i=1;i<n;i++){
//         previous[i]=mx;
//         if(mx>height[i]){
//             mx=height[i];
//         }
//     }



//     int next[n];
//     int mxx=height[n-1];

//     next[n-1]=-1;
//     for(int i=n-2;i>=0;i--){

//         next[i]=mxx;
//         if(next[i]>mxx){
//             mxx=next[i];
//         }

//     }

//     int mini[n];
//     for(int i=0;i<n;i++){
//         mini[i]=min(next[i],previous[i]);

//     }

//     int water=0;
//     for(int i=0;i<n;i++){
//         if(mini[i]<height[i]){
//             water=water+( mini[i]-height[i]);
//         }

//     }
//     return water;

        


        
//     }
// };













class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        if(n == 0) return 0;

        vector<int> previous(n);
        vector<int> next(n);

        // Previous greatest
        previous[0] = -1;
        int mx = height[0];

        for(int i = 1; i < n; i++) {
            previous[i] = mx;
            mx = max(mx, height[i]);
        }

        // Next greatest
        next[n-1] = -1;
        int mxx = height[n-1];

        for(int i = n-2; i >= 0; i--) {
            next[i] = mxx;
            mxx = max(mxx, height[i]);
        }

        // Minimum of left and right maximum
        int water = 0;

        for(int i = 0; i < n; i++) {

            int mini = min(previous[i], next[i]);

            if(mini > height[i]) {
                water += mini - height[i];
            }
        }

        return water;
    }
};
