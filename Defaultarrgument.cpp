#include <iostream>
using namespace std;
void print(int array[] , int n, int start = 0){

for(int i = start; i < n; i++){
    cout << i[array] << " ";

}
}
int main() {

    int array[5] = {1 , 2 , 4 , 6, 9};
    int n = 5;
    print(array , n);
    
}