*
**
***
****
***
**
*


#include <iostream>
using namespace std;
int main() {
    for (int i = 1; i <= 7; i++) {
        if (i <= 4) {
            for(int k=1;k<=i;k++){
                cout<<"*";
            }
            cout<<endl;
        } else {
            for (int h = 1; h <= 8-i; h++)
            {
                /* code */
                cout<<"*";
            }
            cout<<endl;
            
        }
    }

    return 0;
}
