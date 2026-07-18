#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int setnumber()
{
    int input;
    cout << "Enter your guess" << endl;
    cin >> input;
    return input;
}

void logic(int a)
{
    int counter = 0;
    int randnumber = rand() % 100;
    while (a != randnumber)
    {
        if (a < randnumber)
            cout << "Higher" << endl;
        else
            cout << "Lower" << endl;
        counter++;
        cin >> a;
    }
    cout << "corect number is : " << randnumber << " you get it in : " << counter << "  torn " << endl;

}


int main()
{
    int number = setnumber();
    srand(time(0));
    logic(number);
    system("pause");
}