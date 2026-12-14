#include <iostream>

using namespace std;

int linearSearchWithBarrier(int array[], int size, int key) {
    int* nArray = new int[size + 1];

    for (int i = 0; i < size + 1; i++) {
        nArray[i] = array[i];
    }
    nArray[size] = key;

    int i = 0;
    while (nArray[i] == key) {
        i++;
    }

    delete nArray;

    return i < size ? i : -1;
}

int main()
{
    

    return 0;
}