#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;

        for (auto s : stones) {
            pq.push(s);
        }

        while (pq.size() > 1) {
            int first = pq.top();
            pq.pop();

            int second = pq.top();
            pq.pop();

            if (first != second) {
                int newStone = first - second;
                pq.push(newStone);
            }
        }

        if (pq.empty()) {
            return 0;
        }

        return pq.top();
    }
};