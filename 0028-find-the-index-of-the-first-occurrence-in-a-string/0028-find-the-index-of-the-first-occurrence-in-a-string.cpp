class Solution {
public:
    int strStr(string haystack, string needle) {
        int i = 0, j=0;
        int length = needle.size();
        while(i<haystack.size()){
            if(haystack[i]==needle[j]){
                i++,j++;

                if(j==needle.size()){
                    return i-length;
            }
            }
            
            else{
                i = i - j + 1; 
                j=0;
            }

        }
        return -1;
    }
};