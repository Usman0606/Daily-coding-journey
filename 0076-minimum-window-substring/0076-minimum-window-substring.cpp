class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>hash;
        int left=0;
        int right=0;
        int index=-1;
        int count=0;
        int minlen=INT_MAX;
        int m=t.length();
        for(int i=0;i<m;i++){
            hash[t[i]]++;

        }
        while(right<s.size()){
            if(hash[s[right]]>0){
                count=count+1;
            }
            hash[s[right]]--;
        
        while(count==m){
            if(right-left+1<minlen){
                minlen=right-left+1;
                index=left;
            }
                hash[s[left]]++;
            
            if(hash[s[left]]>0){
                count=count-1;
            }
            left=left+1;
        }
        
        right++;
        }
    
        //return s.index=-1 ? " "!s.substr(s.index,minlen);
        if(index==-1){
            return "";
        }
        return s.substr(index,minlen);
            }
};