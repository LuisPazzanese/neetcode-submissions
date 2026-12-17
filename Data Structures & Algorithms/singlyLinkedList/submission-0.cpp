struct Node {
    int value;
    Node *next;
};

class LinkedList {
public:
    Node *head;

    LinkedList() {
        head = nullptr;
    }

    int get(int index) {
        Node *temp_next = head;
        for (int i = 0; i < index && temp_next != nullptr; i++){
            temp_next = temp_next->next;
        }
        if (temp_next == nullptr) return -1;
        return temp_next->value;
    }

    void insertHead(int val) {
        Node *new_head = new Node;
        new_head->value = val;
        new_head->next = head;
        head = new_head;
    }
    
    void insertTail(int val) {
        Node *temp = head;
        Node *new_tail = new Node;
        new_tail->value = val;
        new_tail->next = nullptr;

        if (head == nullptr){
            head = new_tail;
            return;
        }
        while (temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = new_tail;
    }

    bool remove(int index) {
        if (head == nullptr) return false;
        if (index == 0){
            Node *to_delete = head;
            head = head->next;
            delete to_delete;
            return true;
        }
        Node *prev = head;
        for (int i = 0; i < index - 1 && prev != nullptr; i++){
            prev = prev->next;
        }
        if (prev == nullptr || prev->next == nullptr) return false;
        Node *to_delete = prev->next;
        prev->next = prev->next->next;
        delete to_delete;
        return true;
    }

    vector<int> getValues() {
        vector<int> v;
        Node *temp = head;
        while (temp != nullptr){
            v.push_back(temp->value);
            temp = temp->next;
        }
        return v;
    }
};
