class Solution {
public:
    // int mini(pair<int,int> A){
    //     if(A.first<A.second)return A.first;
    //     else return A.second;

    
    int trap(vector<int>& h) {
        int water=0,mi=0,max=0;
    for(int i=0;i<h.size();i++){
        if(h[i]>max){max=h[i];mi=i;}
    }
    int i=0,j=h.size()-1,leftmax=0,rightmax=0;
    while(i<mi || j>mi){
        if(i<mi){
        if(h[i]<leftmax){
        water+=leftmax-h[i];}
        if(h[i]>leftmax){leftmax=h[i];}
        i++;}
        if(j>mi){
        if(h[j]<rightmax){
        water+=rightmax-h[j];}
        if(h[j]>rightmax){rightmax=h[j];}
        j--;}
    }
        
        return water;}
    };