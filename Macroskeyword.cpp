#include <bits/stdc++.h>
using namespace std;

#define PI 3.14  // Create PI macro
#define MULTILINE(height , width)               \
for(int i = 0; i < width; i++){                 \
    for(int j = 0; j < height; j++){            \
        cout << "*" ;                           \
    }                                           \
    cout << endl;                               \
}

int main() {
    // int r = 5;
    // double pi = 3.14;
    // double area = PI * r * r;
    // cout << area << endl;

    MULTILINE(4, 3);  // Prints 3 rows of 4 asterisks each
}
