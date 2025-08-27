#include <iostream>
using namespace std;

// Define the structure for a Node
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// Helper function to reverse a linked list
Node* reverse(Node* head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

// Function to add 1 to the linked list
Node* addOne(Node* head) 
{
    // Step 1: Reverse the linked list
    head = reverse(head);

    // Step 2: Add 1 to the head node
    Node* curr = head;
    int carry = 1;

    while (curr) 
    {
        int sum = curr->data + carry;
        curr->data = sum % 10;
        carry = sum / 10;

        // If there's no carry, break early
        if (carry == 0) break;

        // Move to the next node
        if (!curr->next && carry) {
            curr->next = new Node(0); // Add a new node if required
        }
        curr = curr->next;
    }

    // Step 3: Reverse the linked list back to the original order
    head = reverse(head);

    return head;
}

// Helper function to print a linked list
void printList(Node* head) 
{
    while (head) {
        cout << head->data;
        head = head->next;
    }
    cout << endl;
}

// Helper function to create a new node
Node* createNode(int data) 
{
    return new Node(data);
}

// Main function
int main() {
    // Input: 1 -> 9 -> 9 -> 9 (represents 1999)
    Node* head = createNode(1);
    head->next = createNode(9);
    head->next->next = createNode(9);
    head->next->next->next = createNode(9);

    cout << "Original Number: ";
    printList(head);

    head = addOne(head);

    cout << "After Adding 1: ";
    printList(head);

    return 0;
}
