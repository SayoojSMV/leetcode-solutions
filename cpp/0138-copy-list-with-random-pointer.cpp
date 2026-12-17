#include <unordered_map>

/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) {
            return nullptr;
        }

        unordered_map<Node*, Node*> clones;
        clones.reserve(64);

        Node* curr = head;
        while (curr != nullptr) {
            clones[curr] = new Node(curr->val);
            curr = curr->next;
        }

        curr = head;
        while (curr != nullptr) {
            Node* copy = clones[curr];
            copy->next = curr->next ? clones[curr->next] : nullptr;
            copy->random = curr->random ? clones[curr->random] : nullptr;
            curr = curr->next;
        }

        return clones[head];
    }
};