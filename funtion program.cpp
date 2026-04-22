#include <iostream>
#include <fstream>
using namespace std;

// Input function
void input(int num[]) {
    for(int i=0; i<10; i++) {
        cout << "Enter value: ";
        cin >> num[i];
    }
}

// Display function
void display(int num[]) {
    for(int i=0; i<10; i++) {
        cout << num[i] << " ";
    }
    cout << endl;
}

// Sum function
int sum(int num[]) {
    int total = 0;
    for(int i=0; i<10; i++) {
        total += num[i];
    }
    return total;
}

// Write to file
void writeFile(int num[]) {
    ofstream fileout("data.txt");
    for(int i=0; i<10; i++) {
        fileout << num[i] << " ";
    }
    fileout.close();
}

// Read from file
void readFile(int num[]) {
    ifstream filein("data.txt");
    for(int i=0; i<10; i++) {
        filein >> num[i];
    }
    filein.close();

    cout << "Data from file: ";
    display(num);
}

// Main function
int main() {
    int arr[10];

    input(arr);

    cout << "Array: ";
    display(arr);

    cout << "Sum: " << sum(arr) << endl;

    writeFile(arr);

    readFile(arr);

    return 0;
}
