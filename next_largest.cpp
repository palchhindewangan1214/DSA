#include<iostream>
#include<queue>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    queue<int> numbers;

    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        numbers.push(value);
    }

    for (int i = 0; i < n; i++) {
        int current = numbers.front();
        numbers.pop();

        int nextGreater = -1;
        int remaining = numbers.size();

        for (int j = 0; j < remaining; j++) {
            int candidate = numbers.front();
            numbers.pop();
            numbers.push(candidate);

            if (candidate > current) {
                nextGreater = candidate;
                break;
            }
        }

        cout << current << " -> " << nextGreater << '\n';
    }

    return 0;
}