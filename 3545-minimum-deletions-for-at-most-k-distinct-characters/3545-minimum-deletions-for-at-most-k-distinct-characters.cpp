class Solution {
public:
    int minDeletion(string s, int k) {
       map<char,int>mp;
       for(char ch:s){
        mp[ch]++;
       } 
       set<char>sett(s.begin(),s.end());
       int n=sett.size();
       int m=s.length();
       int mini=INT_MAX;
       if(n<=k){
        return 0;
       }
       vector<int>freq;
       for(int i:sett){
        freq.push_back(mp[i]);
       }
       sort(freq.begin(),freq.end());
       int ans=0;
       for(int i=0;i<n-k;i++){
        ans+=freq[i];
       }
       return ans;
    }
};