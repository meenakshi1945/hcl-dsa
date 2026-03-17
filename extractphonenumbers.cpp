#include <iostream>
#include <string>
#include <regex>
#include <vector>
using namespace std;
vector<string> extractPhones(string text) {
    vector<string> result;
    regex pattern("\\+?\\d{1,3}[-.\\s]?\\(?\\d{1,4}\\)?[-.\\s]?\\d{1,4}[-.\\s]?\\d{1,9}");
    smatch match;
    string s = text;
    while (regex_search(s, match, pattern)) {
        result.push_back(match.str());
        s = match.suffix().str();
    }
    return result;
}