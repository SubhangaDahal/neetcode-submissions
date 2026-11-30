class Solution {
public:
    vector<int> dailyTemperatures(const vector<int>& temperatures) {
        ptrdiff_t lastIndex {ssize(temperatures) - 1};
        vector<int> result(lastIndex + 1, 0), temperatureStack {};
        for(ptrdiff_t i {ssize(temperatures) - 1}; i >= 0; --i){
            while(!temperatureStack.empty() && temperatures[i] >= temperatures[temperatureStack.back()]){
                temperatureStack.pop_back();
            }
            if(temperatureStack.empty()){
                temperatureStack.push_back(i);
                continue;
            };
            result[i] = temperatureStack.back() - i;
            temperatureStack.push_back(i);
        }
        return result;
    }
};
/*
39
36 1 i
40 0 
28 0 pop
solution: push the number of steps the 
*/
