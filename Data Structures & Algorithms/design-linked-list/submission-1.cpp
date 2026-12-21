class MyLinkedList {
public:
    MyLinkedList() : head(nullptr), tail(nullptr), length(0) {}
    
    int get(int index) {
        if(index < 0 || index >= length) return -1;
        Node* temp = head;
        int i = 0;
        while(i < index) {
            temp = temp->next;
            i++;
        }
        return temp->val;
    }
    
    void addAtHead(int val) {
        Node* newHead = new Node(0);
        newHead->val = val;
        newHead->next = head;
        if(head != nullptr) {
            head->prev = newHead;
        } else {
            tail = newHead;
        }

        head = newHead;
        length++;


    }
    
    void addAtTail(int val) {
        Node* newTail = new Node(0);
        newTail->val = val;
        newTail->prev = tail;

        if(tail != nullptr) {
            tail->next = newTail;
        } else {
            head = newTail;
        }

        tail = newTail;
        length++;
    }
    
    void addAtIndex(int index, int val) {
        if(index < 0 || index > length) return;
        if(index == 0) { addAtHead(val); return; }
        if(index == length) { addAtTail(val); return; }

        Node* temp = head;

        for(int i = 0; i < index; i++) {
            temp = temp->next;
        }

        Node* newNode = new Node(0);
        newNode->val = val;

        newNode->next = temp;
        newNode->prev = temp->prev;

        temp->prev->next = newNode;
        temp->prev = newNode;

        length++;
    }
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= length) return;
        Node* temp = head;

        for(int i = 0; i < index; i++) {
            temp = temp->next;
        }

        if(temp->prev != nullptr) {
        temp->prev->next = temp->next;
        } else {
            head = temp->next;
        }

        if(temp->next != nullptr) {
            temp->next->prev = temp->prev;
        } else {
            tail = temp->prev;
        }

        delete temp;
        length--;
    }

private: 

    struct Node {
        int val;
        Node* next;
        Node* prev;

        Node(int val) : val(val), next(nullptr), prev(nullptr) {}
    };

    Node* head;
    Node* tail;
    int length;
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */