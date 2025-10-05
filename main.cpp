#include <iostream>
#include <time.h>
using namespace std;

int main()
{
    srand(time(NULL));
    // Задание 1.
    // Пользователь вводит прибыль фирмы за 6 месяцев.
    // Необходимо вычислить общую прибыль.
    const int SIZE = 6;
    int profit[SIZE];
    int total = 0;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter the profit for " << i + 1 << "month: ";
        cin >> profit[i];
        total += profit[i];
    }

    cout << "\nProfit by months:\n";
    for (int i = 0; i < SIZE; i++)
    {
        cout << profit[i] << "\t";
    }
    cout << endl;

    cout << "Total profit for 6 months = " << total << endl;
    // Задание 2.
    // Ввести массив и вывести его в обратном порядке.

    const int SIZE = 6;
    int arr[SIZE];

    cout << "Введите " << SIZE << " элементов массива:\n";
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Элемент " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "\nМассив в прямом порядке:\n";
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;

    cout << "\nМассив в обратном порядке:\n";
    for (int i = SIZE - 1; i >= 0; i--)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;
    //Задание 3.
    // Пользователь вводит длину сторон пятиугольника, каждая сторона заноситься в массив, необходимо  вычислить периметр пятиугольника (периметр — сумма всех сторон).

    const int SIZE = 5;
    int arr[SIZE];
    int P = 0;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter -> " << i + 1 << " -> ";
        cin >> arr[i];
        P += arr[i]; //
    }
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;
    cout << "P = " << P << endl;


}
