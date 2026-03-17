#include <iostream>
#include <string>
#include <regex>
using namespace std;
bool validateInvoice(string invoice) {
    regex pattern("^INV-(\\d{4})-(0[1-9]|1[0-2])-(\\d{6})$");
    smatch match;
    if (regex_match(invoice, match, pattern)) {
        int year = stoi(match[1].str());
        int month = stoi(match[2].str());
        string serial = match[3].str();
        return year >= 2000 && year <= 2099 && month >= 1 && month <= 12;
    }
    return false;
}