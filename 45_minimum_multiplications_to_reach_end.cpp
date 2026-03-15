class Solution {
  public:
    int minimumMultiplications(vector<int>& arr, int start, int end) {
        
        if(start == end) return 0;
        
        vector<int> dist(100000, INT_MAX);
        queue<pair<int,int>> q;
        
        q.push({start,0});
        dist[start] = 0;
        
        while(!q.empty()){
            
            auto [num,steps] = q.front();
            q.pop();
            
            for(auto it : arr){
                
                int newNum = (num * it) % 100000;
                
                if(steps + 1 < dist[newNum]){
                    
                    dist[newNum] = steps + 1;
                    
                    if(newNum == end)
                        return steps + 1;
                    
                    q.push({newNum, steps + 1});
                }
            }
        }
        
        return -1;
    }
};