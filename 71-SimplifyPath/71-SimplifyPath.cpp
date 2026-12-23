// Last updated: 12/23/2026, 8:50:05 AM
class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st;

        string curr = "";
        for(char &c : path){
            if(c == '/'){
                if(curr == ".." && !st.empty()) st.pop();
                else if(curr != "" && curr != "." && curr != "..") st.push(curr);

                curr = "";
            }
            else curr += c;
        }

        if(curr == ".." && !st.empty()) st.pop();
        else if(curr != "" && curr != "." && curr != "..") st.push(curr);

        string ans = "";

        while(!st.empty()){
            ans = '/' + st.top() + ans;
            st.pop();
        }

        if(ans == "") return "/";

        return ans;
    }
};