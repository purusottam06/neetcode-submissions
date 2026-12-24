class Solution {
public:
    class Node {
    public:
        char data;
        Node* next;

        Node(char val) {
            data = val;
            next = nullptr;
        }
    };

    Node* head = nullptr;
    Node* tail = nullptr;

    void insert(char val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    bool searchAndDelete(char val) {
        Node* curr = head;
        Node* prev = nullptr;

        while (curr != nullptr) {
            if (curr->data == val) {

                if (prev == nullptr) {
                    head = curr->next;
                }
                else {
                    prev->next = curr->next;
                }

                if (curr == tail) {
                    tail = prev;
                }

                delete curr;
                return true;
            }

            prev = curr;
            curr = curr->next;
        }

        return false;
    }

    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        head = nullptr;
        tail = nullptr;

        for (char c : t) {
            insert(c);
        }

        for (char c : s) {
            if (!searchAndDelete(c)) {
                return false;
            }
        }

        return true;
    }
};