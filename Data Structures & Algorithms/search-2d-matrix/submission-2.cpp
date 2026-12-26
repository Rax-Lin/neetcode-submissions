class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        if(matrix[m-1][n-1] < target || matrix[0][0] > target) return false;
        int low = 0, high = m-1;
        // need modificaiton
        while(high != low){
            int mid = (low + high) / 2;
            if(target < matrix[mid][0]){ // to the lower low
                high = mid-1;
            }
            else if(target >= matrix[mid][0]){
                if(mid != m-1 && target >= matrix[mid+1][0]){
                    low = mid+1;
                }
                else{
                    low = mid;
                    break;
                }
            }
        }
        // todo
        int target_row = low;
        if(matrix[target_row][n-1] < target) return false;
        low = 0, high = n-1;
        while(low <= high){
            int mid = (low+high) / 2;
            if(matrix[target_row][mid] == target) return true;
            else if(matrix[target_row][mid] > target) high = mid-1;
            else low = mid+1;
        }
        return false;
    }
};
