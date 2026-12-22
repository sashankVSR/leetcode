class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        int deletions = 0;
        for(int i=0; i<s.length();i++){
            freq[s[i]]++;
        }
        if(freq.size() <= k){
            return 0;
        }
        
        int remove = freq.size() - k;
        vector<int> v;

        for(auto it : freq){
            v.push_back(it.second);
        }
        sort(v.begin(), v.end());
        for(int i = 0; i < remove; i++){
            deletions += v[i];
        }
        return deletions;
    }
};