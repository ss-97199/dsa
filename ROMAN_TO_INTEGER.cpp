//ROMAN TO INTEGER PROBLEM

class Solution {
public:
    int romanToInt(string s) {
        //string s="MCMXCIV"
        unordered_map<char,int>um;
        um['I']=1;
        um['V']=5;
        um['X']=10;
        um['L']=50;
        um['C']=100;
        um['D']=500;
        um['M']=1000;

        int count=0;
        for(int i=0;i<s.size();i++){
//compare and subtract the characters which are less than next character
            if(um[s[i]]<um[s[i+1]]){
                count=count+(um[s[i+1]]-um[s[i]]);
                i++;
            }
            else{
//directly add the character as it is to be added
                count=count+um[s[i]];
            }
        }

    return count;
    }
};
