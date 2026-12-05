#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double masiv[15] = {10.5, 12.6, 17.5, 23.7, 22.1, 15.4, 20.8, 11.7, 24.1, 16.9, 25.4, 13.4, 12.1, 15.2, 14.4};
    double sort[15];
    int i;
    int j = 0;
    cout << "знакомтесь масив:" << endl;
    for(i=0; i<14; i++){
        cout << masiv[i] << " ";
    }
    cout << "\n";
    cout << "новый масив: ";
    for(i = 0; i < 14; i++){
        if(masiv[i] > 20.7){
            sort[j] = masiv[i];
            cout << sort[j] << " ";
            j = j + 1;
        }
    }
    cout << "\n";
    cout << "масив нового покаления:";
    for(i=0; i < j-1; i++){
        masiv[i] = sort[i] - 10;
        cout << masiv[i] << " "; 
    }
    cout << "\n";
    cout << "округлили масив нового покаления: ";
    for(i=0; i < j-1; i++){
        cout << round(masiv[i]) << " ";
    }
    cout <<"\n";

}

