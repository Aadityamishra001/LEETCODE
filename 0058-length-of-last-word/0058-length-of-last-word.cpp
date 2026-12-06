class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.length();
        while(s[n-1] == ' '){
            s.pop_back();
            n--;
        }
        int m=s.length();
        int count=0;
        for(int i=n-1;i>=0;i--){
            if(s[i]!=' '){
                count++;
            }
            else{
                break;
            }
        }
        return count;
    }
};