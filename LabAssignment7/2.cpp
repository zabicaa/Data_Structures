#include <iostream>
using namespace std;

int main() {
    int a[] = {5, 3, 8, 1, 9, 2};
    int n = 6;

    int left = 0, right = n-1;

    while (left < right) {
        int min = left, max = left;

        for (int i = left; i <= right; i++) {
            if (a[i] < a[min])
                min = i;

            if (a[i] > a[max])
                max = i;
        }

        swap(a[left], a[min]);

        if (max == left)
            max = min;

        swap(a[right], a[max]);

        left++;
        right--;
    }

    for (int x : a)
        cout << x << " ";

    return 0;
}