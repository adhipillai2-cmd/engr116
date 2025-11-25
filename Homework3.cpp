//I pledge my honor that I have abidede by the stevens honor system - adithya pillai

#include <iostream>
using namespace std;


int main(){
    float hw1, hw2, hw3, hw4, hw5, hw6, hwAverage, hwPointVal, midterm1, midterm2, midtermAverage, midtermPointVal, finalExam, finalExamPointVal, finalGrade;
    char letterGrade;

    cout << "enter your first homework grade" << endl;
    cin >> hw1;
    cout << "enter your second homework grade"<< endl;
    cin >> hw2;
    cout << "enter your third homework grade"<< endl;
    cin >> hw3;
    cout << "enter your fourth homework grade"<< endl;
    cin >> hw4;
    cout << "enter your fifth homework grade"<< endl;
    cin >> hw5;
    cout << "enter your sixth homework grade"<< endl;
    cin >> hw6;
    
    hwAverage = (hw1 + hw2 + hw3 + hw4 + hw5 + hw6)/6;

    hwPointVal = hwAverage*.40;

    cout << "enter your first midterm grade"<< endl;
    cin >> midterm1;
    cout << "enter your second midterm grade"<< endl;
    cin >> midterm2;

    midtermAverage = (midterm1+midterm2)/2;

    midtermPointVal = midtermAverage*.40;

    cout << "enter your final exam grade"<< endl;
    cin >> finalExam;

    finalExamPointVal = finalExam*.20;

    finalGrade = (hwPointVal + midtermPointVal + finalExamPointVal);

    if (finalGrade >= 91){
        cout << "You scored an A";
        letterGrade = 'A';
    }
    else if (finalGrade >= 81 && finalGrade < 91){
        cout << "You scored an B";
        letterGrade = 'B';
    }
    else if (finalGrade >= 71 && finalGrade < 81){
        cout << "You scored an C";
        letterGrade = 'C';
    }
    else{
        cout << "You scored a D";
        letterGrade = 'D';
    }
}