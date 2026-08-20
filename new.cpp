
// #include <iostream>
// using namespace std;

// #define MAX 100

// int queueArr[MAX];
// int front = -1;
// int rear = -1;

// void enqueue(int value) {
//     if (rear == MAX - 1) {
//         cout << "Queue Overflow!" << endl;
//         return;
//     }

//     if (front == -1)
//         front = 0;

//     rear++;
//     queueArr[rear] = value;

//     cout << value << " inserted into the queue." << endl;
// }


// void dequeue() {
//     if (front == -1 || front > rear) {
//         cout << "Queue Underflow!" << endl;
//         return;
//     }

//     cout << queueArr[front] << " deleted from the queue." << endl;
//     front++;

//     if (front > rear) {
//         front = -1;
//         rear = -1;
//     }
// }


// void peek() {
//     if (front == -1) {
//         cout << "Queue is empty!" << endl;
//         return;
//     }

//     cout << "Front element: " << queueArr[front] << endl;
// }


// void display() {
//     if (front == -1) {
//         cout << "Queue is empty!" << endl;
//         return;
//     }

//     cout << "Queue elements: ";

//     for (int i = front; i <= rear; i++) {
//         cout << queueArr[i] << " ";
//     }

//     cout << endl;
// }

// int main() {
//     int choice, value;

//     while (true) {
//         cout << "\n--- QUEUE MENU ---" << endl;
//         cout << "1. Enqueue" << endl;
//         cout << "2. Dequeue" << endl;
//         cout << "3. Peek" << endl;
//         cout << "4. Display" << endl;
//         cout << "5. Exit" << endl;

//         cout << "Enter your choice: ";
//         cin >> choice;

//         switch (choice) {
//             case 1:
//                 cout << "Enter value: ";
//                 cin >> value;
//                 enqueue(value);
//                 break;

//             case 2:
//                 dequeue();
//                 break;

//             case 3:
//                 peek();
//                 break;

//             case 4:
//                 display();
//                 break;

//             case 5:
//                 return 0;

//             default:
//                 cout << "Invalid choice!" << endl;
//         }
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class PriorityQueue {
//     int data[100];
//     int priority[100];
//     int size;

// public:
//     PriorityQueue() {
//         size = 0;
//     }

//     void enqueue(int value, int p) {
//         data[size] = value;
//         priority[size] = p;
//         size++;
//     }

//     void dequeue() {
//         if (size == 0) {
//             cout << "Queue is empty\n";
//             return;
//         }

//         int pos = 0;

//         // Find highest priority
//         for (int i = 1; i < size; i++) {
//             if (priority[i] > priority[pos])
//                 pos = i;
//         }

//         cout << "Deleted: " << data[pos] << endl;

//         // Shift elements
//         for (int i = pos; i < size - 1; i++) {
//             data[i] = data[i + 1];
//             priority[i] = priority[i + 1];
//         }

//         size--;
//     }

//     void display() {
//         for (int i = 0; i < size; i++)
//             cout << data[i] << "(P" << priority[i] << ") ";
//         cout << endl;
//     }
// };

// int main() {
//     PriorityQueue q;

//     q.enqueue(10, 2);
//     q.enqueue(20, 5);
//     q.enqueue(30, 1);

//     cout << "Priority Queue: ";
//     q.display();

//     q.dequeue();

//     cout << "After deletion: ";
//     q.display();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// struct Node {
// 	int data;
// 	int priority;
// 	Node* next;

// 	Node(int value, int priorityValue)
// 		: data(value), priority(priorityValue), next(nullptr) {}
// };

// class PriorityQueue {
// private:
// 	Node* front;

// public:
// 	PriorityQueue() : front(nullptr) {}

// 	~PriorityQueue() {
// 		while (front != nullptr) {
// 			Node* temp = front;
// 			front = front->next;
// 			delete temp;
// 		}
// 	}

// 	bool isEmpty() const {
// 		return front == nullptr;
// 	}

// 	void enqueue(int value, int priorityValue) {
// 		Node* newNode = new Node(value, priorityValue);

		
// 		if (front == nullptr || priorityValue > front->priority) {
// 			newNode->next = front;
// 			front = newNode;
// 			return;
// 		}

// 		Node* current = front;
// 		while (current->next != nullptr &&
// 			   current->next->priority >= priorityValue) {
// 			current = current->next;
// 		}

// 		newNode->next = current->next;
// 		current->next = newNode;
// 	}

// 	void dequeue() {
// 		if (isEmpty()) {
// 			cout << "Priority queue is empty!\n";
// 			return;
// 		}

// 		Node* temp = front;
// 		cout << "Deleted: " << temp->data << " (priority "
// 			 << temp->priority << ")\n";
// 		front = front->next;
// 		delete temp;
// 	}

// 	void peek() const {
// 		if (isEmpty()) {
// 			cout << "Priority queue is empty!\n";
// 			return;
// 		}

// 		cout << "Front: " << front->data << " (priority "
// 			 << front->priority << ")\n";
// 	}

// 	void display() const {
// 		if (isEmpty()) {
// 			cout << "Priority queue is empty!\n";
// 			return;
// 		}

// 		cout << "Priority queue: ";
// 		for (Node* current = front; current != nullptr;
// 			 current = current->next) {
// 			cout << current->data << "(P" << current->priority << ") ";
// 		}
// 		cout << '\n';
// 	}
// };

// int main() {
// 	PriorityQueue queue;
// 	int choice;

// 	do {
// 		cout << "\n--- PRIORITY QUEUE MENU ---\n"
// 			 << "1. Enqueue\n"
// 			 << "2. Dequeue\n"
// 			 << "3. Peek\n"
// 			 << "4. Display\n"
// 			 << "5. Exit\n"
// 			 << "Enter your choice: ";
// 		cin >> choice;

// 		switch (choice) {
// 			case 1: {
// 				int value;
// 				int priorityValue;
// 				cout << "Enter value: ";
// 				cin >> value;
// 				cout << "Enter priority (larger number = higher priority): ";
// 				cin >> priorityValue;
// 				queue.enqueue(value, priorityValue);
// 				break;
// 			}
// 			case 2:
// 				queue.dequeue();
// 				break;
// 			case 3:
// 				queue.peek();
// 				break;
// 			case 4:
// 				queue.display();
// 				break;
// 			case 5:
// 				cout << "Exiting program...\n";
// 				break;
// 			default:
// 				cout << "Invalid choice!\n";
// 		}
// 	} while (choice != 5);

// 	return 0;
// }


#include <iostream>
using namespace std;

class Node {
public:
    Node* next;
    int data;
    int priority;

    Node(int val, int pr) {
        data = val;
        priority = pr;
        next = NULL;
    }
};

class priorityqueue {
private:
    Node* front;

public:
    priorityqueue() {
        front = NULL;
    }

    bool isempty() {
        return front == NULL;
    }

    void enqueue(int val, int priority) {
        Node* newNode = new Node(val, priority);

        if (isempty()) {
            front = newNode;
        }
        else if (newNode->priority < front->priority) {
            newNode->next = front;
            front = newNode;
        }
        else {
            Node* temp = front;

            while (temp->next != NULL &&
                   temp->next->priority < newNode->priority) {
                temp = temp->next;
            }

            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    void deleteElement() {
        if (isempty()) {
            cout << "Underflow\n";
            return;
        }

        Node* temp = front;
        front = front->next;

        cout << "Deleted value: " << temp->data << endl;
        cout << "Deleted priority: " << temp->priority << endl;

        delete temp;
    }

    void peek() {
        if (isempty()) {
            cout << "Underflow\n";
        }
        else {
            cout << "Value: " << front->data << endl;
            cout << "Priority: " << front->priority << endl;
        }
    }

    void display() {
        if (isempty()) {
            cout << "Underflow\n";
            return;
        }

        Node* temp = front;

        while (temp != NULL) {
            cout << temp->data << " -> " << temp->priority << endl;
            temp = temp->next;
        }
    }
};

int main() {
    priorityqueue q;

    q.enqueue(10, 3);
    q.enqueue(20, 1);
    q.enqueue(30, 2);
    q.enqueue(40, 4);

    cout << "Priority Queue:\n";
    q.display();

    cout << "\nPeek:\n";
    q.peek();

    cout << "\nDelete:\n";
    q.deleteElement();

    cout << "\nAfter deletion:\n";
    q.display();

    return 0;
}