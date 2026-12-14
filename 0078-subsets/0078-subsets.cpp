
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> Res;
        vector<int> Rem;
        Rec(0, nums, Res, Rem);
        return Res;
    }
    void Rec(int i, vector<int>& A, vector<vector<int>>& Res, vector<int>& Rem)
    {
        Res.push_back(Rem);
        for(int idx=i;idx<A.size();idx++)
        {
            Rem.push_back(A[idx]);
            Rec(idx+1,A,Res,Rem);
            Rem.pop_back(); 
        }
    }
};
