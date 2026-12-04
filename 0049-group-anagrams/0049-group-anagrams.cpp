class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string, vector<string>> mp;
        int n=strs.size();
        //vector<string>&ans;


        
        for(int i=0;i<n;i++){
            string temp=strs[i];
            sort(temp.begin(),temp.end());
           
            mp[temp].push_back(strs[i]);

    }
    for(auto j :mp){
                 ans.push_back(j.second);
    }
    return ans;
    }
};