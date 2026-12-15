class Solution {
public:
 bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        

    
    vector<list<int>>v1(n);

    for(int i = 0;i<edges.size();i++){
        int x = edges[i][0];
        int y =  edges[i][1];

        v1[x].push_back(y);
        v1[y].push_back(x);

    }

    if(source== destination){
        return true;
    }    

    vector<bool>visited(n,false);

    queue<int>q;

    q.push(source);
    visited[source] =  true;

    while(!q.empty()){
        int front =  q.front();
        q.pop();

        for(int i :v1[front]){
            if(!visited[i]){
              if(i==destination){
                return true;
              }
               q.push(i);
               visited[i]  = true;
            }
           
        }



    }
    return false;




    }
};