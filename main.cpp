#include <iostream>
using namespace std;

int main(){
    int i, j, m;
    int p, q = 0;
    int del = 0;
    int honest[8]; 
    int nothonest[8];
    int mas[9] = {7, 2, 15, 4, 9, 6, 3, 8};
    for(i=0; i<8; i++){
        for(j = i+1; j < 8; j++)
            if(mas[j] < mas[i]){
                m = mas[i];
                mas[i] = mas[j];
                mas[j] = m;
        }
    }
    for(i=0; i < 8; i++){
        if(mas[i] % 2 == 0){
            honest[p] = mas[i];
            p++;
        }
        else{
            nothonest[q] = mas[i];
            q++;
        }
    }

    for(i=0; i<p; i++){
        mas[i] = honest[i];
        //cout << mas[i];
    }
    
    for(i=0;i<4;i++){
        //a = i + 4;
        //cout << "a: " << a << endl;
        mas[i] = nothonest[i];
        cout << mas[i] << endl;
    }


    //for(i=0; i<8; i++){
    //    cout << " " << mas[i];
    //}
    cout << "\n";

}

