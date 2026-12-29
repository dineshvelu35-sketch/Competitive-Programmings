class Solution {
public:
    int maxOperations(vector<int>& nums, int k) 
    {
        sort(nums.begin(),nums.end());
        int i=0,j=nums.size()-1;
        int Res=0;
        while(i<j)
        {
            if(nums[i]+nums[j]==k)
            {
                Res++;
                i++;
                j--;
            }
            else if(nums[i]+nums[j]>k)
            {
                j--;
            }
            else
            {
                i++;
            }
        }    
        return Res;
    }
};