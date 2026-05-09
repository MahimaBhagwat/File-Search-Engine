// FileManager.cpp - Implementation of FileManager class methods for file operation
#include "../include/FileManager.h"    // Includes the FileManager class declaration
#include <fstream>                     // For file stream operations (ifstream, ofstream)
#include <iostream>                    // For standard input/output streams (cerr)
#include <sstream>                     // For string stream operations
#include <cstdio>                      // For C-style file operations (remove)

// Creates a new file with the given filename
void FileManager::createFile(const std::string &filename) {
    std::ofstream file(filename);      // Opens an output file stream to create the file
    if (!file)                        // Checks if the file was created successfully
        std::cerr << "Error creating file.\n"; // Prints error if file creation failed
}

// Writes content to the specified file (appends to the file)
void FileManager::writeFile(const std::string &filename, const std::string &content) {
    std::ofstream file(filename, std::ios::app); // Opens file in append/edit mode
    if (!file) {                                 // Checks if the file opened successfully
        std::cerr << "Error writing to file.\n"; // Prints error if file open failed
        return;                                  // Exits the function
    }
    file << content << "\n";                     // Writes the content followed by a newline
}

// Reads and returns the content of the specified file
std::string FileManager::readFile(const std::string &filename) {
    std::ifstream file(filename);                // Opens an input file stream
    if (!file) {                                // Checks if the file opened successfully
        std::cerr << "Error reading file.\n";   // Prints error if file open failed
        return "";                              // Returns an empty string
    }
    std::stringstream buffer;                   // Creates a string stream buffer
    buffer << file.rdbuf();                     // Reads the entire file into the buffer
    return buffer.str();                        // Returns the file content as a string
}

// Deletes the specified file
void FileManager::deleteFile(const std::string &filename) {
    if (std::remove(filename.c_str()) != 0)     // Attempts to delete the file, checks for error
        std::cerr << "Error deleting file.\n";  // Prints error if file deletion failed
}
