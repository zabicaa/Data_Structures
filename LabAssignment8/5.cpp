#include <iostream>
using namespace std;

void heapify(int a[], int n, int i, bool increasing) {
    int largest = i;
    int l = 2*i + 1;
    int r = 2*i + 2;

    if (increasing) {
        if (l < n && a[l] > a[largest])
            largest = l;
        if (r < n && a[r] > a[largest])
            largest = r;
    }
    else {
        if (l < n && a[l] < a[largest])
            largest = l;
        if (r < n && a[r] < a[largest])
            largest = r;
    }

    if (largest != i) {
        swap(a[i], a[largest]);
        heapify(a, n, largest, increasing);
    }
}

void heapSort(int a[], int n, bool increasing) {
    for (int i = n/2-1; i >= 0; i--)
        heapify(a, n, i, increasing);

    for (int i = n-1; i > 0; i--) {
        swap(a[0], a[i]);
        heapify(a, i, 0, increasing);
    }
}

int main() {
    int a[] = {12, 11, 13, 5, 6, 7};
    int n = 6;

    heapSort(a, n, true);

    cout << "Increasing: ";
    for (int x : a)
        cout << x << " ";

    heapSort(a, n, false);

    cout << "\nDecreasing: ";
    for (int x : a)
        cout << x << " ";

    return 0;
}