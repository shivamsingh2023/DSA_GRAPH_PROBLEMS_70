class Solution {
public:
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(), courses.end(), [](auto &a, auto &b){
            return a[1] < b[1];
        });

        priority_queue<int> pq;
        int time = 0;

        for(auto &c : courses){
            int duration = c[0];
            int lastDay = c[1];

            if(time + duration <= lastDay){
                pq.push(duration);
                time += duration;
            }
            else if(!pq.empty() && pq.top() > duration){
                time -= pq.top();
                pq.pop();
                pq.push(duration);
                time += duration;
            }
        }

        return pq.size();
    }
};