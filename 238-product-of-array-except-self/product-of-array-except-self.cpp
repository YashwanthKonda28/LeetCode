class Solution {
public:
// Output
// [9,9,9,9,9]
// Expected
// [0,0,9,0,0]
    vector<int> productExceptSelf(vector<int>& nums) {
        long long product=1,cleanproduct=1;
        int zcount=0;
        for(int a:nums){
            product*=a;
            if(a!=0)cleanproduct*=a;
            if(a==0){
                zcount++;
            }
        }
        
            for(int i=0;i<nums.size();i++){
                if(nums[i]!=0){
                nums[i]=product/nums[i];
            }
                else if(nums[i]==0 && zcount>1){
                    nums[i]=0;
                }
                else if(nums[i]==0 && zcount==1){
                    nums[i]=cleanproduct;
                }
            

            }
            return nums;
        }
    
};