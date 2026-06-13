#include <iostream>

using namespace std;
void swap(int *p1, int *p2){
    for (int i = 0; i < 3; i++)
    {
        /* code */
        int temp=*(p1+i);
        *(p1+i)=*(p2+i);
        *(p2+i)=temp;
    }
    
    
}

int main() {
    int a[3]={2,3,4};
    int b[3]={5,6,7};
    swap(a,b);
    for (int i = 0; i < 3; i++)
    {
        /* code */
        cout<<a[i];
    }
    for (int i = 0; i < 3; i++)
    {
        /* code */
        cout<<b[i];
    }
    

   
    
    return 0;
}
