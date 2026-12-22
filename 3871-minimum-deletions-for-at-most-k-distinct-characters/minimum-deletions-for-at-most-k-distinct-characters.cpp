class Solution {
public:
    int minDeletion(string s, int k) {
        int f[26] ={0};
        for(char c :s){
            f[c-'a']++;
        }
        vector<int> v;
        for(int i=0;i<26;i++){
            if(f[i]>0){

                v.push_back(f[i]);
            }

        }
        sort(v.begin(),v.end());
        int a =0;
        int n=v.size();
        for(int i=0;i<n-k;i++){
            a+=v[i];
        }
        return a;
    }
};