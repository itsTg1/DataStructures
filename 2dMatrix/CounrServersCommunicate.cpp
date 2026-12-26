class Solution {
public:
 
    int countServers(vector<vector<int>>& grid) {
        int ans=0;
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,0));
        vector<int> no;
        
        
        for(int i=0;i<grid.size();i++){
            int cnt_row=0;
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    cnt_row++;
                }
                if(grid[i][j]==1 && !visited[i][j]){
                    no.push_back(j);
                    visited[i][j]=1;
                }
                
            }

            for(auto it:no){
                int cnt_col=0;
                vector<int> no1;
                for(int k=0;k<m;k++){
                    if(grid[k][it]==1){
                        cnt_col++;
                    }
                    if(grid[k][it]==1 && !visited[k][it]){
                        no1.push_back(grid[k][it]);
                        visited[k][it]=1;
                    }
                    
                }
                if(cnt_col>1){
                    ans+=1+no1.size();
                }
                else if(cnt_row>1){
                    ans++;
                }
            }
            
            vector<int> temp;
            no=temp;
        }
        return ans;
    }
};