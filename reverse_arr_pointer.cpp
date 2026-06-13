#include <iostream>

using namespace std;
void swap(int *p1, int *p2){
  
        int temp=*(p1);
        *(p1)=*(p2);
        *(p2)=temp;

    
    
}

int main() {
    int a[3]={2,3,4};
    int i=0;
    while(i != 1)
    {
        /* code */
        swap(a+i,a+(3-i));
        i++;
    }
     for (int i = 0; i < 3; i++)
     {
         /* code */
         cout<<a[i];
     }
    

   
    
    return 0;
}
