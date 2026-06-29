class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> mp;
        for (auto ele :strs)
        {      
            string temp  = ele;
            sort(temp.begin(),temp.end());
            mp[temp].push_back(ele);

        }
      for( auto itr:mp){
        ans.push_back(itr.second);
      }
      return ans;

    }
};

//eat 