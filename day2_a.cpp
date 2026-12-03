#include <iostream>
#include <string>

int colorIndex(char c) {
    switch (c) {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
        default:  return -1;
    }
}

int main() {

    long long totalDistance = 0;
    int curr = 0;
    char c;

    while (std::cin >> c) {
        int next = colorIndex(c);
        if (next == -1) continue;

        int steps = (next > curr) ? (next - curr) : (next - curr + 6);
        totalDistance += steps;
        curr = next;
    }

    std::cout << totalDistance << '\n';
    return 0;
}