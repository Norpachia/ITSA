#include <bits/stdc++.h>
using namespace std;

int main() {
    string content, old_word, new_word;
    getline(cin, content);
    cin >> old_word >> new_word;
    int index;
    index = content.find(old_word);
    while(index != string::npos) {
        content.replace(index, old_word.length(), new_word); // replace(起點, 要取代的長度, 新字串)
        index = content.find(old_word, index + new_word.length()); // 加上更換的字串長度來往後找 每次換字串可以確定前index + new_word.length()的字是不用再去找的
    }
    cout << content << '\n';
}
     
        
