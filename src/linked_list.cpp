#include <iostream>
#include <string>

class SinglyLinkedList {
private:
    struct Node {
        int data;
        Node* next;

        explicit Node(int value) : data(value), next(nullptr) {}
    };

    Node* head;

public:
    SinglyLinkedList() : head(nullptr) {}

    ~SinglyLinkedList() {
        clear();
    }

    // Adds a new node before the current head of the list.
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    // Adds a new node after the given zero-based position.
    void insertAfterPosition(int position, int value) {
        if (position < 0) {
            std::cout << "Error: position cannot be negative.\n";
            return;
        }

        Node* current = head;
        for (int index = 0; current != nullptr && index < position; ++index) {
            current = current->next;
        }

        if (current == nullptr) {
            std::cout << "Error: position " << position << " is outside the list.\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = current->next;
        current->next = newNode;
    }

    // Adds a new node after the current last node.
    void insertAtEnd(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }

    // Deletes the node at the given zero-based position.
    void deleteByPosition(int position) {
        if (head == nullptr) {
            std::cout << "Error: cannot delete from an empty list.\n";
            return;
        }

        if (position < 0) {
            std::cout << "Error: position cannot be negative.\n";
            return;
        }

        if (position == 0) {
            Node* nodeToDelete = head;
            head = head->next;
            delete nodeToDelete;
            return;
        }

        Node* current = head;
        for (int index = 0; current->next != nullptr && index < position - 1; ++index) {
            current = current->next;
        }

        if (current->next == nullptr) {
            std::cout << "Error: position " << position << " is outside the list.\n";
            return;
        }

        Node* nodeToDelete = current->next;
        current->next = nodeToDelete->next;
        delete nodeToDelete;
    }

    // Deletes the first node whose data matches the requested value.
    void deleteByValue(int value) {
        if (head == nullptr) {
            std::cout << "Error: cannot delete from an empty list.\n";
            return;
        }

        if (head->data == value) {
            Node* nodeToDelete = head;
            head = head->next;
            delete nodeToDelete;
            return;
        }

        Node* current = head;
        while (current->next != nullptr && current->next->data != value) {
            current = current->next;
        }

        if (current->next == nullptr) {
            std::cout << "Error: value " << value << " was not found.\n";
            return;
        }

        Node* nodeToDelete = current->next;
        current->next = nodeToDelete->next;
        delete nodeToDelete;
    }

    void display(const std::string& label) const {
        std::cout << label << ": ";
        if (head == nullptr) {
            std::cout << "empty\n";
            return;
        }

        Node* current = head;
        while (current != nullptr) {
            std::cout << current->data;
            if (current->next != nullptr) {
                std::cout << " -> ";
            }
            current = current->next;
        }
        std::cout << '\n';
    }

    void clear() {
        while (head != nullptr) {
            Node* nodeToDelete = head;
            head = head->next;
            delete nodeToDelete;
        }
    }
};

void runTestSetOne() {
    std::cout << "\nTest Set 1: Beginning, middle, and end insertion\n";
    SinglyLinkedList list;
    list.insertAtBeginning(20);
    list.insertAtBeginning(10);
    list.insertAtEnd(40);
    list.insertAfterPosition(1, 30);
    list.display("After insertions");
    list.deleteByPosition(2);
    list.display("After deleting position 2");
}

void runTestSetTwo() {
    std::cout << "\nTest Set 2: Delete by value\n";
    SinglyLinkedList list;
    list.insertAtEnd(5);
    list.insertAtEnd(15);
    list.insertAtEnd(25);
    list.insertAtEnd(35);
    list.display("Initial list");
    list.deleteByValue(25);
    list.display("After deleting value 25");
    list.deleteByValue(100);
}

void runTestSetThree() {
    std::cout << "\nTest Set 3: Error handling\n";
    SinglyLinkedList list;
    list.display("Initial list");
    list.deleteByPosition(0);
    list.insertAtEnd(99);
    list.display("After inserting one item");
    list.insertAfterPosition(5, 120);
    list.deleteByPosition(4);
    list.deleteByValue(99);
    list.display("After deleting value 99");
}

int main() {
    std::cout << "CSC 301 Question 1: Custom Singly Linked List\n";
    runTestSetOne();
    runTestSetTwo();
    runTestSetThree();
    return 0;
}
