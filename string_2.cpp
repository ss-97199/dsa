// https://leetcode.com/problems/defanging-an-ip-address/

class Solution {
public:
    string defangIPaddr(string address) {
        string s4;
        for(int i=0;i<=address.size()-1;i++){
            if(address[i]=='.'){//check for "." in the string 
                s4+="[.]"; //add the new word to new string
            }else{
                s4+=address.substr(i,1);  //add charcter other than "." to  new string
            }
        }
        return s4;
    }
};
