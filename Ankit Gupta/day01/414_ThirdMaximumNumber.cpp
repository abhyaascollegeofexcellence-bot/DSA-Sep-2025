class Solution {
    public:
        int thirdMax(vector<int>& nums) {
    
            //USING SET-> TC = O(nlogn) SP = O(n)
            // set<int, greater<int>> st(nums.begin(), nums.end());
            // if (st.size() < 3) {
            //     return *st.begin(); 
            // }
            // auto it = st.begin();
            // advance(it,2); 
            // return *it;
    
            // tc = O(n) SP = O(1)
            long first=LONG_MIN, second = LONG_MIN, third = LONG_MIN;
            for(auto &a:nums){
                if(a==first || a==second || a==third) continue;
                if(a>first){
                    third = second;
                    second = first;
                    first = a;
                }
                else if(a>second && a!=first){
                    third = second;
                    second = a;
                }
                else if(a>third && a!=first && a!=second){
                    third = a;
                }
            }
            return third==LONG_MIN? first:third;
        }
    };
    