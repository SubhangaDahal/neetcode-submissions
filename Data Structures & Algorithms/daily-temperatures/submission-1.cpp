class Solution {
public:
    vector<int> dailyTemperatures(const vector<int>& temperatures) {
        ptrdiff_t lastIndex {ssize(temperatures) - 1};
        vector<int> result(lastIndex + 1, 0), temperatureStack {};
        for(ptrdiff_t i {ssize(temperatures) - 1}; i >= 0; --i){
            ptrdiff_t numPopped {0}, topIndex{i + 1};
            while(!temperatureStack.empty() && temperatures[i] >= temperatureStack.back()){
                temperatureStack.pop_back();
                numPopped += result[i + 1 + numPopped];
            }
            if(temperatureStack.empty()){
                temperatureStack.push_back(temperatures[i]);
                continue;
            }
            temperatureStack.push_back(temperatures[i]);
            result[i] = numPopped + 1;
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
