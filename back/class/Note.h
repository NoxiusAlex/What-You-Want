#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <string>
using namespace  std;

// Класс для представления заметки
class Note {
private:
    string title;
    string content;
public:
    Note(string title_, string content_ = "") : title(title_), content(content_) {}
    
    string get_title() const { return title; }
    void set_content(string text) { content = text; }
    string get_content() const { return content; }
};