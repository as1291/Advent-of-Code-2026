#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <fstream>
#include<cmath>
#include<climits>

using namespace std;

int main()
{
    vector<string> str;
    const string filename = "day1_input.txt";
    ifstream inputFile(filename);
    if(!inputFile.is_open()){
        cerr << "error" << filename << endl;
    }

    string inputLine;
    while (inputFile >> inputLine)
    {
        str.push_back(inputLine);
        std::cout << str.back() << std::endl;
    }
    inputFile.close();
    
    map<int,int> freq;

    for(int i=0; i<str.size(); i++){
        int n = stoi(str[i]);
        freq[n]++;
    }
    int MinFreq=INT_MAX;
    int MinN = 1;
    
    int SecMinFreq = INT_MAX;
    int SecMinN=1;

    int ThirdFreq = INT_MAX;
    int ThirdMinN = 1;

    for(const auto& entry : freq){
        int num = entry.first;
        int f = entry.second;
        if(f < MinFreq){

            ThirdFreq = SecMinFreq;
            ThirdMinN = SecMinN;

            SecMinFreq = MinFreq;
            SecMinN = MinN;

            MinFreq = f;
            MinN = num;

        }else if(f < SecMinFreq){

            ThirdFreq = SecMinFreq;
            ThirdMinN = SecMinN;

            SecMinFreq = f;
            SecMinN = num;

        }else if(f < ThirdFreq){
            ThirdFreq = f;
            ThirdMinN = num;
        }
    }

    std::cout<<MinN*SecMinN*ThirdMinN;
    return 0;

}
