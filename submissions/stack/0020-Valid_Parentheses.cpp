// Concepts: stack, matching pairs with a stack, unordered-map, one job per data structure
class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> remember = {{')', '('}, {'}', '{'}, {']', '['}};
        stack<char> last;
        for(char c : s){
            if(remember.count(c)){
                if(last.empty()) return false;
                if(last.top() != remember[c]) return false;
                else{
                    last.pop();
                }
            }
            else{
                last.push(c);
            }
        }
        return last.empty();
    }
};
