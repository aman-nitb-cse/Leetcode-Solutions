// Last updated: 12/23/2026, 8:28:33 AM
class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        long long n = nums.size();
        long long sum=((n)*(n-1))/2;
        unordered_map<long long,long long>mpp;
        for(int i=0;i<n;i++){
            sum-=mpp[nums[i]-i]++;
        }       
        return sum;
    }
};