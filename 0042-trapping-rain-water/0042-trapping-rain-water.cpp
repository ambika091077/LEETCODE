class Solution {
public:
    int trap(vector<int>& height) {
        int c=0 ,s=0 , e=height.size()-1;
        int leftmax = 0;
        int rightmax= 0;
        while(s<e)
        {
        leftmax = max( leftmax, height[s]);
        rightmax = max(rightmax , height[e]);
        if(leftmax<rightmax){
            c += leftmax - height[s];
            s++;
        }
        else{
            c += rightmax-height[e];
            e--;
        }}
        return c;
    }
};