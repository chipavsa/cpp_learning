#include <iostream>
using namespace std;

int main(){
    int a, b, n, i;
    double sum = 0;
    double ave, m;
    cout << "солько элементов вы хотите поместить в масив? "; cin >> a;
    cout << "\033[2J\033[H" << endl;
    if(a <= 100){
        int mas[a];
        m = a;
        cout << "\033[2J\033[H";
        for(i = 0; i<a; i++){
            b = i + 1;
            cout << "\nвведите " << b << " элемент: "; cin >> n;
            mas[i] = n;
            cout << "\033[2J\033[H" << endl;
        }
        for(i = 0; i < a; i ++){
            sum = sum + mas[i];
        }
        ave = sum / m;
        cout << "введённые числа: ";
        for(i = 0; i<a; i++){
            cout << mas[i] << " ";
        }
        cout << "\n сумма = " << sum << endl;
        cout << "среднее значение = " << ave << endl;

    }
    else{
        cout << "неверное значение или масив содержит больше 100 элементов!"<< endl;

    }
}

