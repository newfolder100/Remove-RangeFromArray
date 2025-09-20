#include <iostream>
using namespace std;

int main() {
    int size, End_Andis, Start_Andis;

    //Give the computer the array size
    cout << "Enter the size of your array: ";
    cin >> size;

    int List[size];

    //Give computer each array elements
    cout << "Enter the elements of your array: ";
    for (int i = 0; i < size; i++) {
        cin >> List[i];
    }

    //Give computer location of numbers you want to remove
    cout << "Enter the start and the end of the list you want to remove: " << endl;
    cin >> Start_Andis >> End_Andis;

    //Removing the numbers between your own numbers
    if (Start_Andis >= 0 && End_Andis < size && Start_Andis <= End_Andis) {
        int count = End_Andis - Start_Andis + 1;

        for (int i = End_Andis + 1; i < size; i++) {
            List[i - count] = List[i];
        }

        size = size - count;

        //Printing the new version of your array
        cout << "The new array is: ";
        for (int i = 0; i < size; i++) {
            cout << List[i] << " ";
        }

        cout << endl;

    } else {
        cout << "Invalid indexes!" << endl;
    }

    return 0;
}
