#include <iostream>
#include <string>
#include <map>
using namespace std;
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
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    long long totalDistance = 0;
    // int curr = 0; 
    char c;
    map<char,int> freq;

    while (std::cin >> c) {
        int i=colorIndex(c);
        freq[i]++;
    }

    int curr=0, totalD=0;

    while(true){
        bool found = false;
        for(int d=6; d>0; d--){
            int next = (curr+d)%6;
            if(freq[next]>0){
                totalD = totalD + d + (freq[next]-1)*6;
                freq[next]=0;
                curr=next;
                found=true;
                break;
            }
        }
        if(!found)break;
    }
    std::cout << totalD << '\n';
    return 0;
}