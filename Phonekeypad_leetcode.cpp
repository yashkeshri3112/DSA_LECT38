#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Recursive function jo har digit ke letters ko combine karta hai
    void solve(string digit, string output, int index, vector<string>& ans, string mapping[]) {
        // base case: agar index last digit tak pahunch gaya
        if(index >= digit.length()) {
            ans.push_back(output); // ek combination ready hai
            return;
        }

        int number = digit[index] - '0';   // current digit ko integer mein convert karo
        string value = mapping[number];    // us digit ke corresponding letters nikaalo

        // har letter ko try karo
        for(int i = 0; i < value.length(); i++) {
            output.push_back(value[i]);          // letter add karo
            solve(digit, output, index+1, ans, mapping); // next digit ke liye recursion
            output.pop_back();                   // backtrack (letter hatao)
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if(digits.length() == 0) return ans; // agar input empty hai toh empty return karo

        string output = "";
        int index = 0;
        // digit-to-letters mapping (jaise phone keypad)
        string mapping[10] = {
            "",     // 0
            "",     // 1
            "abc",  // 2
            "def",  // 3
            "ghi",  // 4
            "jkl",  // 5
            "mno",  // 6
            "pqrs", // 7
            "tuv",  // 8
            "wxyz"  // 9
        };

        solve(digits, output, index, ans, mapping);
        return ans;
    }
};

int main() {
    Solution s;
    string digits = "23"; // input digits
    vector<string> result = s.letterCombinations(digits);

    cout << "All possible combinations:\n";
    for(auto& str : result) {
        cout << str << endl;
    }
    return 0;
}
