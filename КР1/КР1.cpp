#include <iostream>
using namespace std;

int main() 
{
    setlocale(LC_CTYPE, "ukr");

    //5-й варіант 1 завдання

    int number;
    cout << "Введіть 3-х значне число: ";
    cin >> number;
    if (number < 100 || number > 999) 
    {
        cout << "Помилка: ввелене не 3-х значне число." << endl;
    }
    int a = number / 100;
    int b = (number / 10) % 10;
    int c = number % 10;
    int x;
    if (a >= b && a >= c) 
    {
        x = a;
    }
    else if (b >= a && b >= c) 
    {
        x = b;
    }
    else 
    {
        x = c;
    }
    cout << "Максимальна цифра числа: ";
    switch (x)
    {
    case 0: cout << "нуль\n";
        break;
    case 1: cout << "один\n";
        break;
    case 2: cout << "два\n";
        break;
    case 3: cout << "три\n";
        break;
    case 4: cout << "чотири\n";
        break;
    case 5: cout << "п'ять\n";
        break;
    case 6: cout << "шість\n";
        break;
    case 7: cout << "сім\n";
        break;
    case 8: cout << "вісім\n";
        break;
    case 9: cout << "дев'ять\n";
        break;
    }

    //5-й варіант 2 завдання

    int num = 13*17;
    int count = 0;
    cout << "Перші 20 натуральних чисел, що більше 500 и діляться на 13 та 17:\n";
    while (count < 20) 
    {
        num = num + 13 * 17;
        if (num > 500)
        {
            cout << num << endl;
            count++;
        }
    }
}