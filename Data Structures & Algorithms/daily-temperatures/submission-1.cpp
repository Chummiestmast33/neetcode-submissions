class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> lifo;
        vector<int> ans(temperatures.size());
        for(int i = 0; i < temperatures.size(); i++){
            while(lifo.size() > 0 && temperatures[lifo.top()] < temperatures[i]){
                ans[lifo.top()] = i - lifo.top();
                lifo.pop();
            }
            lifo.push(i);
        }
        while(lifo.size() > 0){
            ans[lifo.top()] = 0;
            lifo.pop();
        }
        return ans;
    }
};
