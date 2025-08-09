#include <bits/stdc++.h>
using namespace std;

int score = 99; // Global variable

void a(int& i){
cout << i << endl;
cout << score << " in a " << endl;

}

void b(int& i){
    cout << i << endl;
   cout << score << " in b " << endl;
}
int main() {
  int i = 5;
   cout << score << " in main " << endl;

  a(i);
  b(i);
}