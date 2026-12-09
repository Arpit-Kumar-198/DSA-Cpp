class Solution {
    public:
        string removeOccurrences(string s, string part) {
            while (s.find(part) != string::npos) {
                s.erase(s.find(part), part.length());
            }
            return s;
        }
    };
    
    /*
        string s = "hello world";

        cout << s.find("world");  // 6
        cout << s.find("xyz");    // string::npos
    */