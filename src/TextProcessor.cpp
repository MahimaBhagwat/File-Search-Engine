#include "../include/TextProcessor.h" // Includes the TextProcessor class declaration

// Replaces all occurrences of 'pattern' in 'text' with 'replacement'
std::string TextProcessor::replaceAll(std::string text, const std::string &pattern, const std::string &replacement) {
    size_t pos = 0;                                   // Initialize position to start searching from
    while ((pos = text.find(pattern, pos)) != std::string::npos) { // Find next occurrence of pattern
        text.replace(pos, pattern.length(), replacement);           // Replace found pattern with replacement
        pos += replacement.length();                               // Move position past the replacement
    }
    return text;                                    // Return the modified text
}

// Deletes all occurrences of 'pattern' in 'text'
std::string TextProcessor::deleteAll(std::string text, const std::string &pattern) {
    size_t pos = 0;                                   // Initialize position to start searching from
    while ((pos = text.find(pattern, pos)) != std::string::npos) { // Find next occurrence of pattern
        text.erase(pos, pattern.length());                           // Erase the found pattern from text
        // No need to increment pos, as erase shifts the text left
    }
    return text;                                    // Return the modified text
}
