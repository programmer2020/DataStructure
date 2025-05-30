#include <iostream>


class Node {
public:
    int data;
    Node* next;
};

class LinkedList {
public:
    Node* head;
    LinkedList() {      //Constructor
        head = NULL;
    }

    bool isEmpty() {
        return (head == NULL);
    }

    void InsertFirst(int newVal) {
        Node* newNode = new Node();
        newNode->data = newVal;
        if (isEmpty()) {
            newNode->next = NULL;
            head = newNode;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }

    void display() {
        Node* temp = head;
        while (temp != NULL) {
            std::cout << temp->data << "\n";
            temp = temp->next;
        }
    }

    int count() {
        int counter = 0;
        Node* temp = head;
        while (temp != NULL) {
            counter++;
            temp = temp->next;
        }
        return counter;
    }

    bool isfound(int key) {
        bool found = false;
        Node* temp = head;
        while (temp != NULL) {
            if (temp->data == key) {
                found = true;
                temp = temp->next;
            }
            return found;
        }


    }


    void  insertbefore(int item, int newValue) {
        if (isfound(item)) {

        Node* newNode = new Node();
        newNode->data = newValue;
        Node* temp = head;
        while (temp != NULL && temp->data != item) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        }
        else {
			std::cout << "Item Not Found\n";
        }
    }


    void append (int newVal) {
        Node* newNode = new Node();
        newNode->data = newVal;
        if (isEmpty()) {
			InsertFirst(newVal);
        }
        else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
			Node* newNode = new Node();
			newNode->data = newVal;
			temp->next = newNode;
			newNode->next = NULL;
        }
	}

    void Delete(int item) {
        if(isEmpty()) 
            std::cout << "List is empty, nothing to delete." << std::endl;

            Node* deltptr = head;
            if (head->data == item) {
                head = head->next;
                delete deltptr; 
            }
            else {
				Node* prev = NULL;
                deltptr = head; 
                while(deltptr->data != item) {
                    prev = deltptr;
                    deltptr = deltptr->next;
				}
                prev->next = deltptr->next;
                delete(deltptr);
            }
            
    }
};

int main() {
    LinkedList list;
    if (list.isEmpty()) {
        std::cout << "Linked List is empty" << std::endl;
    }
    else {
        std::cout << "The List Contains" << list.count() << std::endl;
    }
    int item;
    std::cout << "Enter Item To Insert in the List\n";
    std::cin >> item;
    list.InsertFirst(item);
    list.display();

    std::cout << "Enter Item To Insert in the List\n";
    std::cin >> item;
    list.InsertFirst(item);
    list.display();

    std::cout << "Enter Item To Insert in the List\n";
    std::cin >> item;
    list.InsertFirst(item);
    list.display();

    std::cout << "Enter Item To Search for \n";
    std::cin >> item;
    if (list.isfound(item))
        std::cout << "Item Found:\n";
    else {
        std::cout << "Item Not Found\n";
    }

	int newValue;
	std::cout << "Enter Item To Insert Before \n";
	//std::cin >> item;
	std::cin >> newValue;   
	//list.insertbefore(item, newValue);
	//list.append(newValue);
	list.Delete(item);

	list.display();





    return 0;
}

