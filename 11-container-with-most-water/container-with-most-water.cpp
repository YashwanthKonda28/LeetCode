class Solution {
public:
    int Area(int i,int j,vector<int>& height){
        return (j-i)*(min(height[i],height[j]));
    }
    int maxArea(vector<int>& height) {
        int maxA=0,i=0,j=height.size()-1;
       while(i<j){
        maxA=max(maxA,Area(i,j,height));
        if(height[i]>height[j]){
            j--;
        }
        else{i++;}

       }
        
        return maxA;
        
    }
};