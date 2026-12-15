class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue<pair<int,char>>pq;
        for(auto in : mp){
            pq.push({in.second,in.first});
        }
        string ans;
        while(!pq.empty()){
            pair<int,char> b;
            b=pq.top();
            pq.pop();
            ans+=string(b.first,b.second);
        }
        return ans;
    }
};