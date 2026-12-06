// class Solution {
// public:
//     bool isSubsequence(string s, string t) {
//         int count = 0;
//         int temp = 0;
//         for(int i = 0; i < s.size(); i++){
//             for(int j = temp; j < t.size(); j++){
//                 if(s[i]==t[j]){
//                     count++;
//                     temp=j+1;
//                     break;
//                 }
//             }

//         }
//         return count == s.size();
        
//     }
// };


class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0;
        int j = 0;

        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) {
                i++;
            }
            j++;
        }

        return i == s.size();
    }
};