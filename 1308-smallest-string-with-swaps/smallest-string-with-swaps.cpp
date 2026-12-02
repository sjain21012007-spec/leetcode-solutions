class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
         int n = s.length();
         vector<vector<int>> ad(n);
         for(int i=0;i<pairs.size();i++)
         {
              
            ad[pairs[i][0]].push_back(pairs[i][1]);
            ad[pairs[i][1]].push_back(pairs[i][0]);

         }
         vector<vector<int>> connected(n);
         vector<bool> visited(n,false);
         for(int i =0;i<n;i++)
         {
            if(!visited[i])
            {
                vector<int> component;
                queue<int> q;
                q.push(i);
                visited[i]= true;
                while(!q.empty())
                {
                   int u = q.front();
                   q.pop();
                   component.push_back(u);
                   for(int j=0;j<ad[u].size();j++)
                   {
                      if(!visited[ad[u][j]])
                      {
                        visited[ad[u][j]]=true;
                        q.push(ad[u][j]);
                      }
                   }
                }
                 sort(component.begin(), component.end());
                 connected[i] = component;
            }  
         }
         for(int i=0;i<n;i++)
         {
            if(connected[i].size()!=0)
            {
                string l ="";
                for(int j=0;j<connected[i].size();j++)
                {
                    l+=s[connected[i][j]];
                }
                sort(l.begin(),l.end());
                for(int j=0;j<l.length();j++)
                {
                    s[connected[i][j]] = l[j];
                }
            }
         }
         return s;
    }
};