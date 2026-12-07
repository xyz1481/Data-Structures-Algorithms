class Solution {
public:
    int f(int i,int target,vector<int>& stones){
        int n = stones.size();
        vector<vector<int>> dp(n+1,vector<int>(target+1,0));
        for(int tar=0;tar<=target;tar++) dp[n][tar] = tar;
        for(int i=n-1;i>=0;i--){
            for(int tar=0;tar<=target;tar++){
                //pick
                int p = 1e8;
                if(tar >= stones[i]) p = dp[i+1][tar-stones[i]];
                //not pick
                int np = dp[i+1][tar];
                dp[i][tar] = min(p,np);
            }
        }
        return dp[0][target];
    }
    // int f(int i,int target,vector<int>& stones){
    //     int n = stones.size();
    //     if(i==n) return target;
    //     //pick
    //     int p = 1e8;
    //     if(target >= stones[i]) p = f(i+1,target-stones[i],stones);
    //     //not pick
    //     int np = f(i+1,target,stones);
    //     return min(p,np);
    // }
    int lastStoneWeightII(vector<int>& stones) {
        int total_sum = 0;
        for(auto it : stones) total_sum += it;
        int target = total_sum/2;
        int s1 = target - f(0,target,stones);
        int s2 = total_sum - s1;
        return abs(s2-s1);
    }
};

// total_sum = s1 + s2
// s1 = total_sum - s2
//total_sum - 2*s2