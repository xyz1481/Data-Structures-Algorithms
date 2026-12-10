class DisjointSet{
    vector<int> rank,parent;
public:
    DisjointSet(int n){
        rank.resize(n+1,0);
        parent.resize(n+1,0);
        for(int i=0;i<n;i++) parent[i] = i;
    }

    int findUPar(int node){
        if(parent[node]==node) return node;
        return parent[node] = findUPar(parent[node]);
    }

    bool UnionByRank(int u,int v){
        int ultp_u = findUPar(u);
        int ultp_v = findUPar(v);
        if(ultp_u == ultp_v) return false;
        else if(rank[ultp_u] > rank[ultp_v]) parent[ultp_v] = ultp_u;
        else if(rank[ultp_u] < rank[ultp_v]) parent[ultp_u] = ultp_v;
        else{
            parent[ultp_v] = ultp_u;
            rank[ultp_u]++;
        }
        return true;
    }

};
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        int no = 0;
        for(int i=0;i<n;i++){
            if(mpp.count(nums[i])==0){
                mpp[nums[i]] = no;
                no++;
            }
        }
        DisjointSet ds(mpp.size());
        int cnt = 0;
        for(int i=0;i<n/2;i++){
            int u = mpp[nums[i]];
            int v = mpp[nums[n-1-i]];
            if(u!=v && ds.UnionByRank(u,v)) cnt++;
        }
        return cnt;
    }
};