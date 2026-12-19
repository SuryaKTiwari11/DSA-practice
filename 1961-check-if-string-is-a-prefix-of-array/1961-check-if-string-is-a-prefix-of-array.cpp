class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        for(int i = 0;i<words.size();i++){
            string a ="";
            for(auto c:words){
                a+=c;
            if(s==a) return  true;
            }
        }
        return false;
    }
};