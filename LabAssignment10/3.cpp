#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int nums[] = {2, 3, 2, 4, 3, 2};
    int n = 6;

    unordered_map<int, int> freq;

    for (int x : nums)
        freq[x]++;

    for (auto x : freq)
        cout << x.first << " -> " << x.second << " times\n";

    return 0;
}