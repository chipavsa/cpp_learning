#include <iostream>
#include <chrono>
#include <thread>

using namespace std;

void clear(){
    cout << "\033[2J \033[H" << flush;
}

int main(){
    int b, i, j;
    int length = 50;
    cout << "\n";
    for(i = 1; i < 51; i++){
        clear();
        b = length - i;
        for(j = 0; j < i; j++){
            cout << "#";
        }

        for(j; j << length; j++){
            cout << "-";
        }
        cout << endl;
        this_thread::sleep_for(chrono::milliseconds(200));

    }

}

