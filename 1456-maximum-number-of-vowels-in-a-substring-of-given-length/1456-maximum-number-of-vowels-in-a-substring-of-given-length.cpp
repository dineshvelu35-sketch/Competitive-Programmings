class Solution {
public:
    bool Vowel(char ch)
    {
        if(ch=='a' || ch=='e' || ch=='o' || ch=='i' || ch=='u')
        {
            return true;
        }
        return false;
    }
    int maxVowels(string s, int k) 
    {
        int Res=0;
        int Max=0;
        for(int i=0;i<s.size();i++)
        {
            if(Vowel(s[i]))
            {
                Res++;
            }
            if(i>=k && Vowel(s[i-k]))
            {
                Res--;
            }
            Max=max(Max,Res);
            if(Max==k)
            {
                return k;
            }
        }    
        return Max;
    }
};