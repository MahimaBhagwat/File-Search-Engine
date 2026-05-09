#ifndef TEXTPROCESSOR_H                         // Prevents multiple inclusions of this header file
#define TEXTPROCESSOR_H

#include <string>                               // Includes the string library for using std::string

// Declaration of the TextProcessor class
class TextProcessor {
public:
    // Replaces all occurrences of 'pattern' in 'text' with 'replacement'
    std::string replaceAll(std::string text, const std::string &pattern, const std::string &replacement);

    // Deletes all occurrences of 'pattern' in 'text'
    std::string deleteAll(std::string text, const std::string &pattern);
};

#endif //
