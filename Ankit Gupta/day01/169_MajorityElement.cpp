class Solution {
    public:
        int majorityElement(vector<int>& nums) {
            int cnt=0;
            int curr=nums[0];
            for(auto a:nums){
                if(a==curr) cnt++;
                else cnt--;
                if(cnt==0) {
                    curr = a;cnt++;
                }
            }
            return curr;
        }
    };