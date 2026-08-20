#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {1, 1, 2, 3, 1};
    map<int, int> freq;
    for (int num : arr) {
        if (num % 2 != 0) {
            freq[num]++;
        }
    }
    int max_count = 0;
    int max_num = -1;
    for (auto& p : freq) {
        if (p.second > max_count) {
            max_count = p.second;
            max_num = p.first;
        }
    }
    if (max_num != -1) {
        cout << "Odd number with max repetitions: " << max_num << endl;
        cout << "Number of repetitions: " << max_count << endl;
    } else {
        cout << "No odd numbers" << endl;
    }
    return 0;
}