class Solution {
  public:
    int lastStoneWeight(vector<int>& stones) {
        // Max-heap initialized with all stone weights in O(N) time
        priority_queue<int> pq(stones.begin(), stones.end());

        while (pq.size() > 1) {
            int y = pq.top(); // Heaviest stone
            pq.pop();

            int x = pq.top(); // Second-heaviest stone
            pq.pop();

            if (x != y) {
                pq.push(y - x);
            }
        }

        return pq.empty() ? 0 : pq.top();
    }
};
