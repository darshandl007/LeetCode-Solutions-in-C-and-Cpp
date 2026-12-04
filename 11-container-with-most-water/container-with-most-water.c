int maxArea(int* height, int heightSize) {

    int area=0;
    int left=0;
    int right=heightSize-1;

    int max(int l, int r)
    {
        return l < r ? l : r ;
    }
    int maxlen=INT_MIN;
    while(left<right)
    {
       int len = max(height[left],height[right]);
       int bredth=right-left;
       area=len*bredth;

        if(area>maxlen)
        {
            maxlen=area;
        }

        if(height[left] < height[right])
        {
            left++;
        }else{
            right--;
        }

    }
    return maxlen;
}