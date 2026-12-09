#include <iostream>
#include <sstream>
#include <string>

using namespace std;

string collapseInput(int argc, char* argv[]) {
    ostringstream stream;
    bool first = true;
    for(int i = 1; i < argc; i++) {
        if(!first) stream << ' ';
        else first = false;
        stream << argv[i];
    }
    return stream.str();
}

string getMessage(int i) {
    if (i == 0) return "First word: ";
    return "Second word: ";
}

int main(int argc, char* argv[]) {
    istringstream input(collapseInput(argc, argv));
    string section;
    int i = 0;
    while(input >> section) {
        if(section == "q") break;
        if(section.find(',')) {
            stringstream name(section);
            string part;
            while(getline(name, part, ',')) {
                cout << (getMessage(i)) << part << '\n';
                i++;
            }
        }
        if(section != ",") {
            cout << getMessage(i) << section << '\n';
            i++;
        }
        if(i == 2) i = 0;
    }
}