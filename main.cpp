#include <iostream>
#include <math.h>

using namespace std;

void hanoi(int n, char source, char auxiliary, char target) {

    if (n == 1) {
        cout << "1 from " << source << " to " << target << endl;

    } else {
        hanoi(n - 1, source, target, auxiliary);
        cout << n << " from " << source << " to " << target << endl;
        hanoi(n - 1, auxiliary, source, target);
    }
}

int main() {
    int n;
    cout << "Please enter n: ";
    cin >> n;

    if (n < 10 || n > 18) {
        cout << "Invalid input" << endl;
        return 1;
    }

    int totalMoves = pow(2, n) - 1;
    cout << totalMoves << endl;

    hanoi(n, 'A', 'B', 'C');

    return 0;
}
