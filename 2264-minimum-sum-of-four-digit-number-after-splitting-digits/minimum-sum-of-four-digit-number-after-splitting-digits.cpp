class Solution {
public:
    int minimumSum(int num) {

        int ones=num%10;//
        num=num/10;
        int tens=num%10; //
        num=num/10;
        int hunder=num%10;//
        num=num/10;
        int thosound=num%10;//
        num=num/10;


        vector<int> arr;
        arr.push_back(ones);
        arr.push_back(tens);
        arr.push_back(hunder);
        arr.push_back(thosound);

        sort(arr.begin(),arr.end());
        int num1=arr[0];
        num1=num1*10+arr[2];
        int num2=arr[1];
        num2=num2*10+arr[3];

        return num1+num2;

        
    }
};