class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int ans=0;
        for(int i=0;i<chars.size();i++){
            int count=0;
            for(char ch : word){
                if((ch==chars[i]) && (count< limits[i])){
                    ans++;
                    count++;
                }
            }
        }
        return ans;
    }
};