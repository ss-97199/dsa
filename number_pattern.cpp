333
313
323
333


#include <iostream>
using namespace std;
int main() {
    int k=1;
    for (int i = 1; i <= 4; i++) {
        
            for (int h = 1; h <= 3; h++)
            {
                /* code */
                if(i==1 || i==4 || h==1 || h==3){
                    cout<<3;
                }
                else{
                    
                    
                    cout<<k;
                    k++;
                }
            }
            cout<<endl;
            
        }
 

    return 0;
}
