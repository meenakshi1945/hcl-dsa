#include <iostream>
#include <string>
#include <regex>
using namespace std;
bool validateEmail(string email) {
    regex pattern("^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\\.[a-zA-Z]{2,}$");
    return regex_match(email, pattern);
}