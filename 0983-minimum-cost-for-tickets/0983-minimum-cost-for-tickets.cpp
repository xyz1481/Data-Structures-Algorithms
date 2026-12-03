class Solution {
public:
    int f(int i,int n,vector<int> &days,vector<int> &costs){
        vector<int> dp(n+1,0);
        dp[n] = 0;
        for(int i=n-1;i>=0;i--){
            //buy 1 days pass
            int one = costs[0] + dp[i+1];
            //buy 7 days pass
            int j = i;
            while(j<n){
                if(days[j]-days[i] < 7) j++;
                else break;
            }
            int seven = costs[1] + dp[j];
            //buy 30 days pass
            j = i;
            while(j<n){
                if(days[j]-days[i] < 30) j++;
                else break;
            }
            int thirty = costs[2] + dp[j]; 
            dp[i] = min({one,seven,thirty});  
        }
        return dp[0];
    }
    // int f(int i,int n,vector<int> &days,vector<int> &costs){
    //     if(i>=n) return 0;
    //     //buy 1 days pass
    //     int one = costs[0] + f(i+1,n,days,costs);
    //     //buy 7 days pass
    //     int j = i;
    //     while(j<=n){
    //         if(days[j]-days[i] < 7) j++;
    //         else break;
    //     }
    //     int seven = costs[1] + f(j,n,days,costs);
    //     //buy 30 days pass
    //     j = i;
    //     while(j<=n){
    //         if(days[j]-days[i] < 30) j++;
    //         else break;
    //     }
    //     int thirty = costs[2] + f(j,n,days,costs); 
    //     return min({one,seven,thirty});  
    // }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        return f(0,n,days,costs);
    }
};