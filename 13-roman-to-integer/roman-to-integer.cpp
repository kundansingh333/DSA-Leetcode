class Solution {
public:
    int romanToInt(string s) {
        unordered_map <char,int> romanMp;
        romanMp={
            {'I',1},
            {'V',5},
            {'X',10},
            {'L',50},
            {'C',100},
            {'D',500},
            {'M',1000},
        };
        int total=0;
        for(int i=0; i<s.length(); i++){
            int current_number=romanMp[s[i]];
            if(i+1 < s.length()){
                int next_number=romanMp[s[i+1]];
                if(current_number<next_number){
                    total+=next_number-current_number;
                    i++;
                }else{
                    total+=current_number;
                }
            }else{
                total+=current_number;
            }   
        }
        return total;
    }
};