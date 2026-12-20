class Solution {
public:

    string encode(vector<string>& strs) {
        string newstr = "";
        for(string s : strs){
            int len = s.length();
            newstr += to_string(len) + "#" + s;
        }
        return newstr;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i=0;
        while(i < s.length()){
            int j =i;
            while(s[j] != '#'){
                j++;
            }
            int len = stoi(s.substr(i,j-i));
            j++;
            string decstr = s.substr(j,len);
            res.push_back(decstr);
            i = j+ len;

        }
        return res;
        
    }
};
