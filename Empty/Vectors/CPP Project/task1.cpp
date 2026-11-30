#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cctype>

using namespace std;

vector<string> uniqueWords(vector<string>& words){
    vector<string> result;
    for(string word: words){
        if(find(result.begin(), result.end(), word) == result.end()){
            result.push_back(word);
        }
    }
    // for(auto word : result){
    //     transform(word.begin(), word.end(), word.begin(), [](unsigned char c){
    //         return tolower(c);
    //     });
    // }
    return result;
}

int main()
{
    char answer;
    int n = 10;
    string word;
    vector<string> words;
    for(int i = 0; i < n; i++){
        cout << "Enter word " << i + 1 << ": ";
        cin >> word;
        words.push_back(word);
        if(cin){
            cout << "You have entered " << i + 1 << " word." << " Would you like to add another? (y/n): ";
            cin >> answer;
            if(answer == 'n'){
                break;
            }
        }
    }

    vector<string> unique = uniqueWords(words);
    //cout << "Unique words are: ";

    cout << "Word Frequency:" << endl;
    for(auto word : unique){
        int Frequency = count(words.begin(), words.end(), word);
        cout << word << ": " << Frequency << endl;
    }
    
}
