/*
This file declares the FileManager class, which provides methods for file operations. It acts as an interface for creating, writing, reading, and deleting files.
The implementation of these methods will be defined in the FileManager.cpp file.
*/

#ifndef FILEMANAGER_H  // Prevents multiple inclusions of this header file
#define FILEMANAGER_H

#include <string>      // Includes the string library for using std::string

// Declaration of the FileManager class
class FileManager {
public:
    // Declares a method to create a new file with the given filename
    void createFile(const std::string &filename);

    // Declares a method to write content to the specified file
    void writeFile(const std::string &filename, const std::string &content);

    // Declares a method to read and return the content of the specified file
    std::string readFile(const std::string &filename);

    // Declares a method to delete the specified file
    void deleteFile(const std::string &filename);
};

#endif // End
