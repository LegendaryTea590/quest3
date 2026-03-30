#include <iostream>
using namespace std;
#include <ctime>

int main() {
    int arr[20];
    srand(time(0));

    for (int i = 0; i < 20; i++) {
        arr[i] = rand() % 20;
        cout << arr[i] << " ";
    }

    int counteven = 0;
    int countodd = 0;

    for (int i = 0; i < 20; i++) {
        if (arr[i] % 2 == 0) {
            counteven++;
        }
        else {
            countodd++;
        }
    }

    cout << '\n' << "Count even elements: " << counteven << endl;
    cout << "count odd elements: " << countodd << endl;

}