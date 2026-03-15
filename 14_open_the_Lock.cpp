class Solution {
public:

    vector<string> getNext(const string &s){

        vector<string> next;
        next.reserve(8); // optimization: avoid resizing

        for(int i = 0; i < 4; i++){

            string temp = s;

            // increase
            temp[i] = (s[i] == '9') ? '0' : s[i] + 1;
            next.push_back(temp);

            // decrease
            temp[i] = (s[i] == '0') ? '9' : s[i] - 1;
            next.push_back(temp);
        }

        return next;
    }

    int openLock(vector<string>& deadends, string target) {

        unordered_set<string> dead(deadends.begin(), deadends.end());

        if(dead.count("0000")) return -1;

        queue<string> q;
        unordered_set<string> vis;

        q.push("0000");
        vis.insert("0000");

        int steps = 0;

        while(!q.empty()){

            int size = q.size();

            while(size--){

                string curr = q.front();
                q.pop();

                if(curr == target)
                    return steps;

                for(const string &next : getNext(curr)){

                    if(!dead.count(next) && !vis.count(next)){

                        vis.insert(next);
                        q.push(next);
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};