#ifndef SEARCHENGINE_H              // Prevents multiple inclusions of this header file
#define SEARCHENGINE_H

#include <string>                   // Includes the string library for using std::string
#include <vector>                   // Includes the vector library for using std::vector

// Declaration of the SearchEngine class
class SearchEngine {
private:
    // Computes the Longest Prefix Suffix (LPS) array for the KMP algorithm
    std::vector<int> computeLPS(const std::string &pattern);
public:
    // Performs a naive search for the pattern in the text and returns the starting indices of matches
    std::vector<int> naiveSearch(const std::string &text, const std::string &pattern);

    // Performs the KMP search for the pattern in the text and returns the starting indices of matches
    std::vector<int> KMPSearch(const std::string &text, const std::string &pattern);
};

#endif // End
