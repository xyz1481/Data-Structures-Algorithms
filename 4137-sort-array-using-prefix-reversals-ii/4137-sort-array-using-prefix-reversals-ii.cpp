class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size();
        int m = pre.size();
        unordered_map<string,int> mpp;
        string start;
        for(auto it : nums) start += '0' + it;
        vector<int> val = nums;
        sort(val.begin(),val.end());
        string target;
        for(auto it : val) target += '0' + it;
        mpp[start] = 0;
        priority_queue<pair<long long,string>,vector<pair<long long,string>>,greater<pair<long long,string>>> pq;
        pq.push({0,start});
        while(!pq.empty()){
            int dist = pq.top().first;
            string permutation = pq.top().second;
            pq.pop();
            if(permutation == target) return dist;
            for(int i=0;i<m;i++){
                int len = pre[i];
                string n_permutation = permutation; 
                reverse(n_permutation.begin(),n_permutation.begin()+len);
                if(!mpp.count(n_permutation) || dist+cost[i] < mpp[n_permutation]){
                    mpp[n_permutation] = dist + cost[i];
                    pq.push({mpp[n_permutation],n_permutation});
                }
            }
        }
        return -1;
    }
};