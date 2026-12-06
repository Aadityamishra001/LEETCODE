class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int n=nums.size();
        vector<int>a;
        int no=0;
        for(int i=0;i<n;i++){
            int count=0;
            for(int j=i+1;j<n;j++){
                if(nums[i]==nums[j]){
                    count++;
                }
            }
            if(count==1){
                a.push_back(nums[i]);
            }
        }
        int m=a.size();
        for(int i=0;i<m;i++){
            no ^=a[i];
        }
        return no;
    }
};