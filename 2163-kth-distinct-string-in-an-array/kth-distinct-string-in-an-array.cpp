class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto it:arr){
            mp[it]++;
        }
        int new_k=0;
        for(int i=0; i<arr.size(); i++){
            if(mp[arr[i]]==1){
                new_k+=1;
            }
            if(mp[arr[i]]==1 && k==new_k){
                return arr[i];
            }
            
        }
        return "";
    }
};