class MyLinkedList {
public:
    MyLinkedList() : val(0), next(nullptr), prev(nullptr),
                 head(nullptr), tail(nullptr), length(0) {}
    
    int get(int index) {
        if(index < 0 || index >= length) return -1;
        MyLinkedList* temp = head;
        int i = 0;
        while(i < index) {
            temp = temp->next;
            i++;
        }
        return temp->val;
    }
    
    void addAtHead(int val) {
        MyLinkedList* newHead = new MyLinkedList();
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
        MyLinkedList* newTail = new MyLinkedList();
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

        MyLinkedList* temp = head;

        for(int i = 0; i < index; i++) {
            temp = temp->next;
        }

        MyLinkedList* newNode = new MyLinkedList();
        newNode->val = val;

        newNode->next = temp;
        newNode->prev = temp->prev;

        temp->prev->next = newNode;
        temp->prev = newNode;

        length++;
    }
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= length) return;
        MyLinkedList* temp = head;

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
    int val;
    MyLinkedList* next;
    MyLinkedList* prev;

    MyLinkedList* head;
    MyLinkedList* tail;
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