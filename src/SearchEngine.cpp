#include "../include/SearchEngine.h" // Includes the SearchEngine class declaration

// Computes the Longest Prefix Suffix (LPS) array for the KMP algorithm
std::vector<int> SearchEngine::computeLPS(const std::string &pattern) {
    int m = pattern.size();                  // Length of the pattern
    std::vector<int> lps(m, 0);              // Initializes LPS array with zeros
    int len = 0, i = 1;                      // len: length of previous LPS, i: current index
    while (i < m) {                          // Loop through the pattern
        if (pattern[i] == pattern[len]) {    // If current character matches the prefix
            lps[i++] = ++len;                // Increment len and assign to lps[i], then increment i
        } else if (len != 0) {               // If mismatch and len is not zero
            len = lps[len - 1];              // Update len to previous LPS value
        } else {                             // If mismatch and len is zero
            lps[i++] = 0;                    // Set lps[i] to 0 and increment i
        }
    }
    return lps;                              // Return the computed LPS array
}

// Performs a naive search for the pattern in the text and returns the starting indices of matches
std::vector<int> SearchEngine::naiveSearch(const std::string &text, const std::string &pattern) {
    std::vector<int> positions;              // Stores the starting indices of matches
    int n = text.size(), m = pattern.size(); // n: length of text, m: length of pattern
    for (int i = 0; i <= n - m; i++) {      // Loop through each possible starting index
        int j = 0;                          // Index for pattern
        while (j < m && text[i + j] == pattern[j]) j++; // Check for match character by character
        if (j == m) positions.push_back(i); // If full    pattern matched, store starting index
    }
    return positions;                       // Return all found positions
}

// Performs the KMP search for the pattern in the text and returns the starting indices of matches
std::vector<int> SearchEngine::KMPSearch(const std::string &text, const std::string &pattern) {
    std::vector<int> positions;             // Stores the starting indices of matches
    int n = text.size(), m = pattern.size();// n: length of text, m: length of pattern
    auto lps = computeLPS(pattern);         // Compute the LPS array for the pattern

    int i = 0, j = 0;                       // i: index for text, j: index for pattern
    while (i < n) {                         // Loop through the text
        if (pattern[j] == text[i]) { i++; j++; } // If characters match, move both indices
        if (j == m) {                       // If full pattern matched
            positions.push_back(i - j);     // Store starting index of match
            j = lps[j - 1];                 // Update j using LPS array
        } else if (i < n && pattern[j] != text[i]) { // If mismatch after some matches
            if (j != 0) j = lps[j - 1];    // Update j using LPS array
            else i++;                      // If j is 0, move to next character in text
        }
    }
    return positions;                      // Return all found positions
}
