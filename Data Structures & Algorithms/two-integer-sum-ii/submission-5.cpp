class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        sort(numbers.begin(),numbers.end());
        for(int i = 0; i < numbers.size()-1; i++){
            //if(i > 0 && numbers[i-1]==numbers[i]) continue;
            int tmp_target = target - numbers[i];
            int l = i+1;
            int r = numbers.size()-1;
            while(l<=r){
                int mid = (l+r)/2;
                if(numbers[mid] == tmp_target){
                    vector<int> result;
                    result.push_back(i+1);result.push_back(mid+1);
                    return result;
                }
                if(numbers[mid] < tmp_target) l = mid+1;
                else r = mid-1;
            }
        }
    }
};
