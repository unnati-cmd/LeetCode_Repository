class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for (int i = 0; i< arr.size(); i++){
            mp[arr[i]]++;
        }
        int j = 0;
        string s = "";
        arr.erase(unique(arr.begin(), arr.end()), arr.end());
        for (int i = 0; i<arr.size();i++){
            if(mp[arr[i]] == 1){
                j++;
                if(j==k){
                    s+=arr[i];
                }
            }
        }
        return s;
    }
};