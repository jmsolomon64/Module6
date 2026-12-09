#include <fstream>
#include <iostream>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

const char *FILE_PATH = "./educate.txt";

int main(int argc, char* argv[]) {
    ifstream file(FILE_PATH);
    if(!file.is_open()) throw new std::runtime_error("file missing");

    string line;
    map<char, vector<string>> lines;
    
    while(getline(file, line)) {
        istringstream stream(line);
        vector<string> results;
        string word;
        while(stream >> word) {
            results.push_back(word);   
        }

        lines[line.at(0)] = results;
    }

    char input = argv[1][0];

    if(lines.find(input) != lines.end()) {
        for(const string& result : lines[input]) {
            cout << result << '\n';
        }
    } else {
        cout << "No synonyms for educate begin with " << input << ".\n"; 
    }

   return 0;
}
