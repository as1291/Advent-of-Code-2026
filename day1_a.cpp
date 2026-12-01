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
    int maxFreq=0;
    int maxN = 1;
    
    int SecMaxFreq = 0;
    int SecMaxN=1;

    int ThirdFreq =0;
    int ThirdMaxN = 1;

    for(const auto& entry : freq){
        int num = entry.first;
        int f = entry.second;
        if(f > maxFreq){

            ThirdFreq = SecMaxFreq;
            ThirdMaxN = SecMaxN;

            SecMaxFreq = maxFreq;
            SecMaxN = maxN;

            maxFreq = f;
            maxN = num;

        }else if(f > SecMaxFreq){

            ThirdFreq = SecMaxFreq;
            ThirdMaxN = SecMaxN;

            SecMaxFreq = f;
            SecMaxN = num;

        }else if(f > ThirdFreq){
            ThirdFreq = f;
            ThirdMaxN = num;
        }
    }

    std::cout<<maxN*SecMaxN*ThirdMaxN;
    return 0;

}
