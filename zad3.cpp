/*
#include <iostream>
using namespace std;

int main(){
    int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int b[10];
    int i,k,j = 0;
    for(i=0; i<9; i++){
        if(a[i] % 2 != 0){
            a[i] = b[j];
            j++;
            cout << b[j] << endl;
        }
    for(k=0;k<j;k++){
        cout << "exit: " << b[k] << " ";
    }    
    }
}
*/

#include <iostream>
using namespace std;

int main(){

    int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int b[10];
    int i, k;
    int m = 0;
    for(i=0; i < 9; i++){
        if(a[i] % 2 != 0){
            b[m] = a[i];
            m = m+1;
        }
        else{

        cout << "not" << endl;
        }
    }
    for(k=0; k < m; k++){
        cout << b[k] << " ";
    }
}
