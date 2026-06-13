#include <iostream>

using namespace std;
int greater_num(int *p,int *q, int *r){
    if(*p>*q && *p>*r){
        cout<<*p<<"is largest"<<endl;
    }else if(*q>*r && *q>*p){
        cout<<*q<<"is largest"<<endl;

    }else{
        cout<<*r<<"is largest"<<endl;

    }
}
int smaller_num(int *p,int *q, int *r){
    if(*p<*q && *p<*r){
        cout<<*p<<"is smallest"<<endl;
    }else if(*q<*r && *q<*p){
        cout<<*q<<"is smallest"<<endl;

    }else{
        cout<<*r<<"is smallest"<<endl;

    }
}

int main() {
    int a,b,c;
    cout<<"enter 3 numbers"<<endl;
    cin>>a>>b>>c;
        greater_num(&a,&b,&c);
        smaller_num(&a,&b,&c);

    //sum(2,3);
   
    
    return 0;
}
