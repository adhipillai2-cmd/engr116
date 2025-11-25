//I pledge my honor that I have abided by the stevens honor code

#include <iostream>
using namespace std;

int main()
{
    int numOfHws, numOfMidterms, numOfFinals;
    float weightOfHws, weightOfMidterms, weightOfFinals;

    cout << "how many homework assignments did you have this semester?" << endl;
    cin >> numOfHws;
    cout << "how many midterm exams did you have this semester?" << endl;
    cin >> numOfMidterms;
    cout << "how many final exams did you have this semester?" << endl;
    cin >> numOfFinals;

    float hwAssignments[numOfHws];
    float midtermExams[numOfMidterms];
    float finalExams[numOfFinals];

    float sumOfHw = 0.0;
    float sumOfMidterms = 0.0;
    float sumOfFinals = 0.0;

    cout << "what what the weighting of your homework assignment(s)? Provide in decimal form (Ex. 10% -> 0.10)" << endl;
    cin >> weightOfHws;
    cout << "what what the weighting of your midterm exam(s)? Provide in decimal form (Ex. 10% -> 0.10)" << endl;
    cin >> weightOfMidterms;
    cout << "what what the weighting of your final exam(s)? Provide in decimal form (Ex. 10% -> 0.10)" << endl;
    cin >> weightOfFinals;


    for (int i=0; i<numOfHws; i++)
    {
        cout << "enter grade of homework assignment number " << + (i+1) << endl;
            cin >> hwAssignments[i];
            sumOfHw += hwAssignments[i];
    }

    for (int i=0; i<numOfMidterms; i++)
    {
        cout << "enter grade of Midterm exam number " <<  + (i+1) << endl;
            cin >> midtermExams[i];
            sumOfMidterms += midtermExams[i];

    }

    for (int i=0; i<numOfFinals; i++)
    {
        cout << "enter grade of Final exam number " <<  + (i+1) << endl;
            cin >> finalExams[i];
            sumOfFinals += finalExams[i];
    }



    float hwAverage = (sumOfHw/numOfHws);
    float midtermAverage = (sumOfMidterms/numOfMidterms);
    float finalAverage = (sumOfFinals/numOfFinals);

    float finalGrade = ((hwAverage*weightOfHws)+(midtermAverage*weightOfMidterms)+(finalAverage*weightOfFinals));

    cout << "Your HW average is: " << hwAverage << endl;
    cout << "Your Midterm exam average is: " << midtermAverage << endl;
    cout << "Your Final exam average is: " << finalAverage << endl;
    cout << "Your Final Score is: " << finalGrade << endl;

}