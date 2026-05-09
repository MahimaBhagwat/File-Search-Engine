#include "../include/FileManager.h"
#include "../include/SearchEngine.h"
#include "../include/TextProcessor.h"
#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    FileManager fm;
    SearchEngine se;
    TextProcessor tp;

    std::map<std::string, std::vector<std::string>> fileMap; // filename -> vector of paths

    string filename;
    int choice;

    cout << "===== File Search Engine =====\n";

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Create File\n";
        cout << "2. Write to File\n";
        cout << "3. Read File\n";
        cout << "4. Delete File\n";
        cout << "5. Search (Naive)\n";
        cout << "6. Search (KMP)\n";
        cout << "7. Replace Pattern\n";
        cout << "8. Delete Pattern\n";
        cout << "9. Search File by Name\n";
        cout << "10. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear newline from buffer

        if (choice == 10) {
            cout << "Exiting...\n";
            break;
        }

        switch (choice) {
            case 1: {
                cout << "Enter full file path (e.g., path\\to\\file.txt): ";
                getline(cin, filename);

                // Extract filename from path
                size_t pos = filename.find_last_of("/\\");
                std::string fname = (pos == std::string::npos) ? filename : filename.substr(pos + 1);
                std::string fpath = filename;

                // Check if filename exists in map
                if (fileMap.count(fname)) {
                    // Check if path already exists for this filename
                    auto &paths = fileMap[fname];
                    if (std::find(paths.begin(), paths.end(), fpath) != paths.end()) {
                        cout << "Filename is already present at this path.\n";
                    } else {
                        fm.createFile(fpath);
                        paths.push_back(fpath);
                        cout << "File created successfully.\n";
                    }
                } else {
                    fm.createFile(fpath);
                    fileMap[fname] = {fpath};
                    cout << "File created successfully.\n";
                }
                break;
            }
            case 2: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);
                cout << "Enter content: ";
                string content;
                getline(cin, content);
                fm.writeFile(filename, content);
                cout << "Content written successfully.\n";
                break;
            }
            case 3: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);
                string content = fm.readFile(filename);
                cout << "\nFile Content:\n" << content << "\n";
                break;
            }
            case 4: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);

                // Extract filename from path
                size_t pos = filename.find_last_of("/\\");
                std::string fname = (pos == std::string::npos) ? filename : filename.substr(pos + 1);
                std::string fpath = filename;

                fm.deleteFile(fpath);
                // Remove path from map if present
                if (fileMap.count(fname)) {
                    auto &paths = fileMap[fname];
                    auto it = std::find(paths.begin(), paths.end(), fpath);
                    if (it != paths.end()) {
                        paths.erase(it);
                        if (paths.empty()) {
                            fileMap.erase(fname);
                        }
                    }
                }
                cout << "File deleted successfully.\n";
                break;
            }
            case 5: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);
                cout << "Enter search pattern: ";
                string pattern;
                getline(cin, pattern);
                string content = fm.readFile(filename);
                auto positions = se.naiveSearch(content, pattern);
                if (positions.empty()) cout << "Pattern not found.\n";
                else {
                    cout << "Pattern found at positions: ";
                    for (auto p : positions) cout << p << " ";
                    cout << "\n";
                }
                break;
            }
            case 6: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);
                cout << "Enter search pattern: ";
                string pattern;
                getline(cin, pattern);
                string content = fm.readFile(filename);
                auto positions = se.KMPSearch(content, pattern);
                if (positions.empty()) cout << "Pattern not found.\n";
                else {
                    cout << "Pattern found at positions: ";
                    for (auto p : positions) cout << p << " ";
                    cout << "\n";
                }
                break;
            }
            case 7: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);
                cout << "Enter pattern to replace: ";
                string pattern;
                getline(cin, pattern);
                cout << "Enter replacement: ";
                string replacement;
                getline(cin, replacement);
                string content = fm.readFile(filename);
                content = tp.replaceAll(content, pattern, replacement);
                fm.writeFile(filename, "\n[Updated Content]\n" + content);
                cout << "Replacement done.\n";
                break;
            }
            case 8: {
                cout << "Enter filename (full path): ";
                getline(cin, filename);
                cout << "Enter pattern to delete: ";
                string pattern;
                getline(cin, pattern);
                string content = fm.readFile(filename);
                content = tp.deleteAll(content, pattern);
                fm.writeFile(filename, "\n[Updated Content]\n" + content);
                cout << "Pattern deleted.\n";
                break;
            }
            case 9: {
                cout << "Enter filename to search (just the name, e.g., file.txt): ";
                string searchName;
                getline(cin, searchName);
                if (fileMap.count(searchName)) {
                    cout << "File found at paths:\n";
                    for (const auto& path : fileMap[searchName]) {
                        cout << path << "\n";
                    }
                } else {
                    cout << "File not found.\n";
                }
                break;
            }
            default:
                cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
