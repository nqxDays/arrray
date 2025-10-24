#include <iostream>
using namespace std;

int main() {
    const int n = 5;
    int a[n], b[n], c[n * 2];
    int index = 0;

    
    for (int i = 0; i < n; i++) 
    {
        a[i] = rand() % 11 - 5; 
        b[i] = rand() % 11 - 5;
    }


    cout << "Array A: ";
    for (int i = 0; i < n; i++) 
        cout << a[i] << " ";
    cout << endl;

    cout << "Array B: ";
    for (int i = 0; i < n; i++) 
        cout << b[i] << " ";
    cout << endl;

    for (int i = 0; i < n; i++) 
        if (a[i] > 0) c[index++] = a[i];
    for (int i = 0; i < n; i++) 
        if (b[i] > 0) c[index++] = b[i];

    for (int i = 0; i < n; i++) 
        if (a[i] == 0) c[index++] = a[i];
    for (int i = 0; i < n; i++) 
        if (b[i] == 0) c[index++] = b[i];

    for (int i = 0; i < n; i++) 
        if (a[i] < 0) c[index++] = a[i];
    for (int i = 0; i < n; i++) 
        if (b[i] < 0) c[index++] = b[i];

    cout << "Union array C: ";
    for (int i = 0; i < n * 2; i++) 
        cout << c[i] << " ";
    cout << endl;

}
