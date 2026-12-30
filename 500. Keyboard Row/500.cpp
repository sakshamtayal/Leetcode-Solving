class Solution {
public:
    bool r1(string s){
        for(int i=0;i<s.length();++i){
            if(rh1(s[i]) == false){
                return false;
            }
        }
        return true;
    }
    bool rh1(char x){
        if(x == 'q' || x == 'w' || x == 'e' || x == 'r' || x == 't' || x == 'y' || x == 'u' || x == 'i' || x == 'o' || x == 'p' || x == 'Q' || x == 'W' || x == 'E' || x == 'R' || x == 'T' || x == 'Y' || x == 'U' || x == 'I' || x == 'O' || x == 'P'){
            return true;
        }
        return false;
    }
    bool r2(string s){
        for(int i=0;i<s.length();++i){
            if(rh2(s[i]) == false){
                return false;
            }
        }
        return true;
    }
    bool rh2(char x){
        if(x == 'a' || x == 's' || x == 'd' || x == 'f' || x == 'g' || x == 'h' || x == 'j' || x == 'k' || x == 'l' || x == 'A' || x == 'S' || x == 'D' || x == 'F' || x == 'G' || x == 'H' || x == 'J' || x == 'K' || x == 'L'){
            return true;
        }
        return false;
    }
    bool r3(string s){
        for(int i=0;i<s.length();++i){
            if(rh3(s[i]) == false){
                return false;
            }
        }
        return true;
    }
    bool rh3(char x){
        if(x == 'z' || x == 'x' || x == 'c' || x == 'v' || x == 'b' || x == 'n' || x == 'm' || x == 'Z' || x == 'X' || x == 'C' || x == 'V' || x == 'B' || x == 'N' || x == 'M'){
            return true;
        }
        return false;
    }

    vector<string> findWords(vector<string>& w) {
        vector<string> a;
        for(int i=0;i<w.size();++i){
            if(r1(w[i]) == true || r2(w[i]) == true || r3(w[i]) == true){
                a.push_back(w[i]);
            }
        }
        return a;
    }
};