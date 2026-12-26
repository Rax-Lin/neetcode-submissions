class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int result = 0;
        unordered_map<char,int> tmp_data;
        for(int i = 0; i < tasks.size(); i++){
            tmp_data[tasks[i]]++;
        }
        vector<int> data;
        for(int i = 0; i < 26;i++){
            if(tmp_data['A'+i] != 0){
                data.push_back(tmp_data['A'+i]);
            }
        }
        sort(data.begin(),data.end(),greater<int>());
        int max_size = data.size();
        // seperate round to perform
        while(true){
            //if(data.size() >= n+1){ // the task can overlapped
                int this_round_size = data.size();
                for(int i = 0; i <= std::min(n,(static_cast<int>(data.size())-1)); i++){
                    data[i]--;
                }
                sort(data.begin(),data.end(), greater<int>());
                while(data.size()!=0 && data[(data.size()-1)] == 0){
                    data.pop_back();
                }
                result += (n+1);
                if(data.size() == 0){
                    if(this_round_size < (n+1)){
                        result -= (n+1-this_round_size);
                    }
                    break;
                }
        }

        return result;
    }
};
