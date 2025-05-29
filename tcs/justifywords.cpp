#include <bits/stdc++.h>
using namespace std;

void readInput(int& wordCount, vector<string>& words, int& lineCount, int& maxWidth) {
    cin >> wordCount;
    words.resize(wordCount);
    for(int i = 0; i < wordCount; i++) {
        cin >> words[i];
    }
    cin >> lineCount >> maxWidth;
}

vector<string> filterValidWords(const vector<string>& words, int maxWidth) {
    vector<string> validWords;
    for(const string& word : words) {
        if(static_cast<int>(word.length()) <= maxWidth) {
            validWords.push_back(word);
        }
    }
    return validWords;
}

bool compareWords(const string& a, const string& b) {
    if(a.length() != b.length()) {
        return a.length() > b.length();
    }
    return a < b;
}

void tryPlaceWords(size_t currIdx, vector<int>& lineLen, int placedCount, 
                  const vector<string>& words, int& maxPlaced, 
                  int lines, int maxWidth) {
    // Base case: all words processed
    if(currIdx == words.size()) {
        maxPlaced = max(maxPlaced, placedCount);
        return;
    }
    
    // Optimization: can't beat best solution
    if(placedCount + static_cast<int>(words.size() - currIdx) <= maxPlaced) {
        return;
    }
    
    // Try placing current word in each line
    for(int i = 0; i < lines; i++) {
        // Empty line case
        if(lineLen[i] == 0) {
            lineLen[i] = static_cast<int>(words[currIdx].length());
            tryPlaceWords(currIdx + 1, lineLen, placedCount + 1, 
                         words, maxPlaced, lines, maxWidth);
            lineLen[i] = 0;
            break;
        }
        // Non-empty line case
        else {
            int newLength = lineLen[i] + 1 + static_cast<int>(words[currIdx].length());
            if(newLength <= maxWidth) {
                lineLen[i] = newLength;
                tryPlaceWords(currIdx + 1, lineLen, placedCount + 1, 
                             words, maxPlaced, lines, maxWidth);
                lineLen[i] -= 1 + static_cast<int>(words[currIdx].length());
            }
        }
    }
    
    // Try skipping current word
    tryPlaceWords(currIdx + 1, lineLen, placedCount, 
                 words, maxPlaced, lines, maxWidth);
}

int solve() {
    // Read input
    int wordCount, lineCount, maxWidth;
    vector<string> words;
    readInput(wordCount, words, lineCount, maxWidth);
    
    // Filter valid words
    vector<string> validWords = filterValidWords(words, maxWidth);
    
    // Sort words by length and alphabetically
    sort(validWords.begin(), validWords.end(), compareWords);
    
    // Initialize variables for word placement
    vector<int> lineLen(lineCount, 0);
    int maxPlaced = 0;
    
    // Try placing words
    tryPlaceWords(0, lineLen, 0, validWords, maxPlaced, lineCount, maxWidth);
    
    return maxPlaced;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cout << solve() << endl;
    
    return 0;
}