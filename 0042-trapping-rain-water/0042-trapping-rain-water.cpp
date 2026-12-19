class Solution {
public:
    int trap(vector<int>& arr) {
        int n=arr.size();
       int i=0;
       int j=n-1;
       int count=0;
       int maxl=arr[i];
       int maxr=arr[j];
       while(i<j)
       {
        
        if(maxl<maxr)
        {
            i++;
            maxl=max(arr[i],maxl);
            count+=maxl-arr[i];
        }
        else
        {
            j--;
            maxr=max(arr[j],maxr);
            count+=maxr-arr[j];
        }
       }
       return count;
    }
};