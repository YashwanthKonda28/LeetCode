class Solution {
public:
    int mini(pair<int,int> A){
        if(A.first<A.second)return A.first;
        else return A.second;

    }
    int trap(vector<int>& height) {
        int water=0;
        unordered_map<int,pair<int,int>> LRmax;
        LRmax[0].first=0;
        int Lmax=0;
        int Rmax=0;
        for(int i=0;i<height.size();i++){
            LRmax[i].first=Lmax;
            if(height[i]>Lmax)Lmax=height[i];
        }
        for(int j=height.size()-1;j>=0;j--){
            LRmax[j].second=Rmax;
            if(height[j]>Rmax)Rmax=height[j];
        }
        
        for(int k=0;k<height.size();k++){
           if(height[k]<mini(LRmax[k]))
            water+=mini(LRmax[k])-height[k];}
        
        return water;}
    };