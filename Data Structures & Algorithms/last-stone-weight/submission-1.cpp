class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
      priority_queue<int>pq;
      for(int i:stones)
        pq.push(i);
     while(pq.size()!=1){
        int j= pq.top();
        pq.pop();
        int t=abs(pq.top()-j);
        pq.pop();
        pq.push(t);
     } return pq.top();
    }
};
