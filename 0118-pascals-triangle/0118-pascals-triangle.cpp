class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> result;
        vector<int> current, previous;

        for(int i=0; i<numRows; i++){
            current.push_back(1);

            for(int j = 1; j< i; j++){
                current.push_back(previous[j-1]+previous[j]);
            }

            if(i>0){
                current.push_back(1);
            }
            result.push_back(current);

            previous = current;
            current.clear();
        }
        return result;
    }
};