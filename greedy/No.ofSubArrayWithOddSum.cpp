class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int mod=1e9+7;
        int evenSum=1;
        int oddSum=0;
        int sum=0;
        int ans=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(sum%2==0 && sum!=0){
                ans+=oddSum;
                ans=ans%mod;
                evenSum++;
            }
            else{
                ans+=evenSum;
                ans=ans%mod;
                oddSum++;
            }
            
        }
        return ans;
    }
};