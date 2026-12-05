class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        sort(numbers.begin(),numbers.end());
        for(int i = 0; i < numbers.size()-1; i++){
            if(i>0 && numbers[i] == numbers[i-1]) continue;
            for(int j = i+1; j < numbers.size();j++){
                if(numbers[j] == target - numbers[i]){
                    vector<int> result;
                    result.push_back(i+1); result.push_back(j+1);
                    return result;
                }
            }
        }
    }
};
