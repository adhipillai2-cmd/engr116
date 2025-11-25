#include <iostream> 
using namespace std;

void printGreeting() {
    cout << "Hope you're having a good day" << endl;
}

void divideNumbers(float x, float y) {
    if (y == 0.0) {
        cout << "Cannot preform division" << endl;
    } else {
        cout << (x / y) << endl;
    }
}

int factorial(int num) {
    if (num < 0) {
        return 0;
    }
    int result = 1; 
    for (int i = 1; i <= num; ++i) {
        result *= i;
    }

    return result;
}


void fibonacci(int N) {
    int t1 = 0;
    int t2 = 1;
    cout << t1 << endl;
    cout << t2 << endl;
    for (int i = 3; i <= N; ++i) {
        int nextTerm = t1 + t2;
        cout << nextTerm << endl;
        t1 = t2;
        t2 = nextTerm;
    }

}




int main() {
    
    printGreeting();

    cout << "divide Test 1" << endl;
    divideNumbers(10.0, 4.0);
    
    cout << "Test 2 (divide by 0)" << endl;
    divideNumbers(5.0, 0.0);

    factorial(5);

    fibonacci(10);
}

