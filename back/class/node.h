#include <iostream>
#include <vector>
#include <map>
#include <set>
#include "Note.h"

using namespace std;

class Node {
private:
    // предыдущая и следующая цель
    int priority = 1;
    set<Node*> next;
    set<Node*> prev;
    string name;

    // заметки для вершины
    vector<Note> notes; 

    
public:
    // создаем цель
    // будет использоваться 1 раз для создания цели жизни
    Node (string name_) {
        name = name_;
    }

    // ели хотим добавить следующую цель
    Node (string name_, Node* a) {
        prev.insert(a);
        a->prev.insert(this);
        name = name_;
    }

    // если хотим добавить подцель
    Node (string name_, Node* a, int b) {
        this->next.insert(a);
        this->prev.insert(a->prev.begin(), a->prev.end());
        prev.clear();
        prev.insert(a);
        name = name_;
    }

    ~Node () {} 

    // связываем вершину с той которую передали
    bool tie (Node* a) {

        // проверка связанна ли вершина с текущей
        if (next.find(a) == next.end()) {
            // если нет то добавим
            next.insert(a);
            a->prev.insert(this);
            return 1;
        } else {
            // если связана то надо вернуть 0
            return 0;
        }
    }


    // отвязывает вершину от текущей
    bool un_tie (Node* a) {
        // проверка связанна ли вершина с текущей
        if (next.find(a) != next.end()) {
            // если да то удалим
            next.erase(a);
            a->prev.erase(this);
            return 1;
        } else if (prev.find(a) != prev.end()) {
            // если да то удалим
            prev.erase(a);
            a->next.erase(this);
            return 1;
        } else {
            // если связана то надо вернуть 0
            return 0;
        }
    }

    // изменить приоритет
    bool reset_priority (int pr) {
        priority = pr;
    }

    int get_priority () {
        return priority;
    }

    // Метод создания заметки с именем текущей вершины
    void make_note(string content = "") {
        // Создаем заметку, используя имя вершины (name)
        Note new_note(name, content);
        notes.push_back(new_note);
        cout << "Заметка '" << name << "' успешно создана!" << endl;
    }


    void go_to_note () {}
};
