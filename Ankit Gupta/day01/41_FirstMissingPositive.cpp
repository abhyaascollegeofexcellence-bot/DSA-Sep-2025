class Solution {
    public:
        int firstMissingPositive(vector<int>& nums) {

        //     int n = nums.size();
        //     vector<bool>present(n+2,false);
        //     present[0] = true;
        //     int j=1;
        //     for(int i=0;i<n;i++){
        //      if(nums[i]<0 || nums[i]>n+1)continue;
        //      present[nums[i]] = true;
        //      while(present[j]==true) j++;
        //     }
        //     return j;
        //     }

        // O(1) space
            int n = nums.size();
            for (int i = 0; i <n; ++i) {
                while (nums[i]>0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {
                    swap(nums[i], nums[nums[i] - 1]);
                }
            }
            for (int i = 0; i<n; ++i) {
                if (nums[i] != i + 1) {
                    return i + 1;
                }
            }
            return n + 1;
        }
    };