#include <iostream>
using namespace std;

int main() {
    const int n = 10;
    int arr[n];

    for (int i = 0; i < n; i++) 
    {
        arr[i] = rand() % 5; 
    }

    cout << "Initial array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

 
    int index = 0;
    for (int i = 0; i < n; i++) 
    {
        if (arr[i] != 0) 
        {
            arr[index] = arr[i];
            index++;
        }
    }


    for (int i = index; i < n; i++) 
    {
        arr[i] = -1;
    }

    cout << "After compression:  ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

}
