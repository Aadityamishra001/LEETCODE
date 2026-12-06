class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int freq[101]={0};
        int no=0;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
            if(freq[nums[i]]==2){
                no ^=nums[i];
            }
        }
        return no;
    }
};