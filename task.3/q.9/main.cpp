#include <iostream>
using namespace std;

int main() {
    int chocolates[7];
    int sum = 0;
    int maxChoco = 0;
    int maxBox = 0;

    for (int i = 0; i < 7; i++) {
        cout << "Enter the number of chocolates in box " << i + 1 << ": ";
        cin >> chocolates[i];
        sum =sum+ chocolates[i];

        if (chocolates[i] > maxChoco) {
            maxChoco = chocolates[i];
            maxBox = i + 1;
        }
    }

    cout << "Total chocolates: " << sum << endl;
    cout << "Box with the most chocolates: Box " << maxBox
         << " with " << maxChoco << " chocolates." << endl;

    return 0;
}
