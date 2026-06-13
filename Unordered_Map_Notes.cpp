#include<bits/stdc++.h>
#define el endl

using namespace std;
int main(){
    unordered_map<char,int>um;
    // um.insert("I",1);
    um['I']=1;
    um['V']=5;
    um['X']=10;
    um['L']=50;
    um.insert(make_pair('C',100));
    um.insert(make_pair('D',500));
    um.insert(make_pair('M',1000));
    // string s="IVV";
    // for(int i=0;i<s.size();i++){
    // }
    // for(auto it : um){
    //     cout<<it.first<<"-->" <<it.second<<el;
    // }

    //------------finding a key using find function--------------------------------------
    //-----------------------------------------------------------------------------------
    // char key='B';
    // if(um.find(key)==um.end()){
    //     cout<<"not found"<<el;
    // }else{
    //     cout<<"found"<<el;
    // }

    //------------printing values with iterator--------------------------------------------
    // unordered_map<char,int> iterator :: itr;
    // auto itr=um.begin();
    // for(auto itr=um.begin();itr!=um.end();itr++){
    //     cout<<itr->first<<"Key ->> Val"<<itr->second<<el;
    // }
    // string str = "geeks for geeks geeks quiz practice qa for";
    
    // stringstream ss(str);
    // unordered_map<string,int>um1;
    // string word;
    // um1["geeks"]=0;
    // while(ss>>word){
    //     um1[word]++;
    // }
    // for(auto it:um1){
    //     cout<<it.first<<"->> "<<it.second<<el;
    // }

   
   string s="Hello world";
   int r=s.length()-1;
   
   while(s[r]!=' '){
        r--;
   }
//    cout<<r<<el;
   r++;
   string n2;
//    for(int i=r;s[i]!=' ';i++){
//     n2+=s[i];
    
//    }
    while(s[r]!=' '){
        n2+=s[r];
        r++;
    }
   cout<<n2.length()<<el;
    

    return 0;
}
