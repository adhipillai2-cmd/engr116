//"I pledge my honor that I have abided by the stevens honor system - Adithya Pillai"
#include <iostream>
#include <climits>

using namespace std;

void program1()
{
    int list[10];
    int max = INT_MIN;
    int min = INT_MAX;
    int sum = 0;

    cout << "enter 10 integers" << endl;
    for (int i = 0; i<10; i++)
    {
        cin >> list[i];
        sum += list[i];
        if(list[i] < min)
        {
            min = list[i];
        }
        if(list[i] > max)
        {
            max = list[i];
        }
        

    }
    cout << "The max integer is: " << + max << endl;
    cout << "The minimum integer is: " << + min << endl;
    cout << "The sum of all entered integers: " << + sum << endl;
        
}

void program2()
{
    int A[2][2];
    int B[2][2];
    int C[2][2];

    cout << "Enter your values for matrix A" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j=0; j<2; j++)
        {
            cin >> A[i][j];
        }
    }

    cout << "Enter your values for matrix B" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j=0; j<2; j++)
        {
            cin >> B[i][j];
        }
    }
    cout << "your values for maxtrix C are: " << endl;

    for (int i = 0; i < 2; i++)
    {
        for (int j=0; j<2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            cout << C[i][j] << endl;
        }
    }

}

void program3()
{
    int max = INT_MIN;
    int min = INT_MAX;
    int sum = 0;
    int input;

    cout << "enter as many integers as you would like, and when your done enter -1" << endl;
    cin >> input;
    while (input != -1)
    {
        sum += input;
        if(input < min)
        {
            min = input;
        }
        if(input > max)
        {
            max = input;
        }
        cin >> input;
    }
    
    cout << "The max integer is: " << + max << endl;
    cout << "The minimum integer is: " << + min << endl;
    cout << "The sum of all entered integers: " << + sum << endl;
        
}

int main()
{
    program1();
    program2();
    program3();
    return 0;
}