#include <iostream>
using namespace std;

// Node class
class Node {
public:
    int data;
    Node* next;

    // Constructor
    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Linked List class (Base Class)
class LinkedList {
private:
    Node* head;

public:
    // Constructor
    LinkedList() {
        head = NULL;
    }

    // 1. Append / Insert at end (Basic Linked List)
    void append(int data) {
        Node* newNode = new Node(data);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    // Display Linked List
    void display() {
        Node* temp = head;

        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // 2. Insert at beginning
    void insert_at_beginning(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
    }

    // Search operation
    void search(int key) {
        Node* temp = head;
        int position = 1;

        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Element " << key << " found at position " << position << endl;
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << "Element not found" << endl;
    }

    // 3. Delete node by value
    void delete_node(int key) {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        // If head node is to be deleted
        if (head->data == key) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Node deleted successfully" << endl;
            return;
        }

        Node* curr = head;
        Node* prev = NULL;

        while (curr != NULL && curr->data != key) {
            prev = curr;
            curr = curr->next;
        }

        if (curr == NULL) {
            cout << "Element not found" << endl;
            return;
        }

        prev->next = curr->next;
        delete curr;
        cout << "Node deleted successfully" << endl;
    }

    // 4. Reverse Linked List
    void reverse() {
        Node* prev = NULL;
        Node* curr = head;
        Node* nextNode = NULL;

        while (curr != NULL) {
            nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        head = prev;
        cout << "Linked list reversed" << endl;
    }
};

// Main Function
int main() {
    LinkedList list;

    // Basic Linked List
    list.append(10);
    list.append(20);
    list.append(30);
    list.display();

    // Insert at beginning
    list.insert_at_beginning(5);
    list.display();

    // Search
    list.search(20);

    // Delete node
    list.delete_node(10);
    list.display();

    // Reverse list
    list.reverse();
    list.display();

    return 0;
}
