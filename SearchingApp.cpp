#include <iostream>
#include <array>
#include "Searching.h"
using namespace std;

int main() {
    std::array<int, 10> a = {2, 5, 6, 6, 8, 12, 25, 25, 25, 27};
    int result = binarySearchFirst(a, 25);
    if (result == -1)
        cout << "Element not found at array" << endl;
    else
        cout << "Element found at index: " << result << endl;

    return 0;
}
