class Solution {
public:
    int maxDistinctElements(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int last = INT_MIN;
        int count = 0; 

        for(int i = 0; i<nums.size();i++){
            int mini = nums[i]-k;
            int maxi = nums[i]+k;
            int ele =max(mini,last+1) ;

            if(ele<=maxi){
                count++;
                last = ele;
            }

        }
        
    return count;
    }
};
