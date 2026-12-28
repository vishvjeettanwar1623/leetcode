class Solution {
public:
    vector<int> getRow(int rowIndex) {
        // vector<vector<int>> result;
        vector<int> current, previous;

        for(int i = 0; i < rowIndex+1; i++) {
            current.push_back(1);

            for(int j = 1; j < i; j++) {
                current.push_back(previous[j-1] + previous[j]);
            }

            if(i > 0) {
                current.push_back(1);
            }

            // result.push_back(current);

            previous = current;
            current.clear();
        }
        return previous;
    }
};