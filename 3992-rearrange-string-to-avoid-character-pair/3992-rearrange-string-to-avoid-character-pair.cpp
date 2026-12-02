class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        string t = s;
        if(x < y){
            sort(t.begin() , t.end() ,greater<>());
        }
        else{
            sort(t.begin() , t.end());
        }
        return t;
        
    }
};