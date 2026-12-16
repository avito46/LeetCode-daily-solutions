class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int flag = 0;
        for (int i = n-1; i >= 2; i--)
        {
            int j = 0;
            int k = i-1;
            while (j<k)
            {
                if (nums[i]<nums[j]+nums[k])
                {
                    int s=k-j;
                    flag+=s;
                    k--;
                }
                else
                {
                   j++;
                }
            }
        }
        return flag;
    }
};