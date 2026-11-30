#include <iostream>

struct Node {
	int data{};
	Node *next{};
};

static Node *headInsert(Node *head, int data) {
	const auto newHead = new Node;
	newHead->data = data;
	newHead->next = head;
	return newHead;
}

static void printList(const Node *head) {
	if (head == nullptr) return;
	std::cout << head->data;
	printList(head->next);
}

int main() {
	Node* head = nullptr;
	for (int i = 0; i < 5; ++i) {
		head = headInsert(head, i);
	}
	printList(head);
	return 0;
}
