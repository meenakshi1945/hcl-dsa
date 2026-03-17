#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

class Encoder {
private:
    map<string, int> labelMap;
    vector<string> categories;
    
public:

    vector<int> labelEncode(vector<string>& data) {
        vector<int> encoded;
        int nextLabel = 0;
        
        for (string& val : data) {
            if (labelMap.find(val) == labelMap.end()) {
                labelMap[val] = nextLabel++;
                categories.push_back(val);
            }
            encoded.push_back(labelMap[val]);
        }
        
        return encoded;
    }

    vector<vector<int>> oneHotEncode(vector<string>& data) {
   
        if (labelMap.empty()) {
            labelEncode(data);
        }
        
        int numCategories = categories.size();
        vector<vector<int>> oneHot;
        
        for (string& val : data) {
            vector<int> encoding(numCategories, 0);
            encoding[labelMap[val]] = 1;
            oneHot.push_back(encoding);
        }
        
        return oneHot;
    }
    
    void printOneHot(vector<vector<int>>& oneHot) {
        cout << "Categories: ";
        for (string& cat : categories) cout << cat << " ";
        cout << endl;
        
        for (auto& encoding : oneHot) {
            for (int bit : encoding) cout << bit << " ";
            cout << endl;
        }
    }
};

int main() {
    vector<string> gender = {"Male", "Female", "Female", "Male", "Female"};
    Encoder enc;
    
    vector<int> labelEncoded = enc.labelEncode(gender);
    cout << "Label Encoding: ";
    for (int x : labelEncoded) cout << x << " ";
    cout << endl;
    
    vector<vector<int>> oneHot = enc.oneHotEncode(gender);
    cout << "\nOne-Hot Encoding:\n";
    enc.printOneHot(oneHot);
    
    return 0;
}