#include <iostream>
using namespace std;

int main() {
    int P = 100;   // P = Principal
    int R = 22;    // R = Rate
    int T = 3;     // T = Time

    int simple_interest_calculator = (P * T * R)/ 100;

    cout << " total simple interest calculator is : " << simple_interest_calculator << endl;
 
    return 0;
}