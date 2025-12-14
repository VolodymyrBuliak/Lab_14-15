#ifndef DOUBLYLINKEDLIST_H
#define DOUBLYLINKEDLIST_H

#include <iostream>
#include "Capacitor.h"

struct Node {
    Capacitor data;
    Node* prev;
    Node* next;

    Node(Capacitor val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    ~DoublyLinkedList() {
        clear();
    }

    void clear() {
        Node* current = head;
        while (current != nullptr) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
        head = tail = nullptr;
    }

    bool is_empty() const {
        return head == nullptr;
    }

    void push_front(Capacitor val) {
        Node* newNode = new Node(val);
        if (is_empty()) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    void push_back(Capacitor val) {
        Node* newNode = new Node(val);
        if (is_empty()) {
            head = tail = newNode;
        } else {
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    void insert_after(int index, Capacitor val) {
        if (index < 0) return;
        
        Node* current = head;
        for (int i = 0; i < index && current != nullptr; ++i) {
            current = current->next;
        }

        if (current == nullptr) {
            push_back(val);
        } else if (current == tail) {
            push_back(val);
        } else {
            Node* newNode = new Node(val);
            newNode->next = current->next;
            newNode->prev = current;
            current->next->prev = newNode;
            current->next = newNode;
        }
    }

    void pop_front() {
        if (is_empty()) return;

        Node* temp = head;
        if (head == tail) {
            head = tail = nullptr;
        } else {
            head = head->next;
            head->prev = nullptr;
        }
        delete temp;
    }

    void pop_back() {
        if (is_empty()) return;

        Node* temp = tail;
        if (head == tail) {
            head = tail = nullptr;
        } else {
            tail = tail->prev;
            tail->next = nullptr;
        }
        delete temp;
    }

    bool remove_by_value(Capacitor val) {
        if (is_empty()) return false;

        Node* current = head;
        while (current != nullptr) {
            if (current->data == val) {
                if (current == head) {
                    pop_front();
                } else if (current == tail) {
                    pop_back();
                } else {
                    current->prev->next = current->next;
                    current->next->prev = current->prev;
                    delete current;
                }
                return true; 
            }
            current = current->next;
        }
        return false;
    }

    void display_forward() const {
        if (is_empty()) {
            std::cout << "Список порожній." << std::endl;
            return;
        }
        Node* current = head;
        std::cout << "HEAD -> ";
        while (current != nullptr) {
            std::cout << current->data;
            if (current->next != nullptr) std::cout << " <-> ";
            current = current->next;
        }
        std::cout << " -> TAIL" << std::endl;
    }

    void display_backward() const {
        if (is_empty()) {
            std::cout << "Список порожній." << std::endl;
            return;
        }
        Node* current = tail;
        std::cout << "TAIL -> ";
        while (current != nullptr) {
            std::cout << current->data;
            if (current->prev != nullptr) std::cout << " <-> ";
            current = current->prev;
        }
        std::cout << " -> HEAD" << std::endl;
    }
};

#endif