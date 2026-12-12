/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


const int SIZE = 9;
const int MIN_VALUE = 1;
const int MAX_VALUE = 20;

int main()
{
    int numbers[SIZE];

    
    srand(static_cast<unsigned int>(time(0)));


    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

    cout << "Original array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    
    for (int i = 0; i < SIZE / 2; i++)
    {
        int temp = numbers[i]; 
        numbers[i] = numbers[SIZE - 1 - i];
        numbers[SIZE - 1 - i] = temp;
    }


    cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
