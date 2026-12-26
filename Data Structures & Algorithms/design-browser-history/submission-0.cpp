class BrowserHistory {
public:
    BrowserHistory(string homepage) {
        curr = new Node(homepage);
    }
    
    void visit(string url) {
        Node* temp = curr->next;
        while(temp) {
            Node* next = temp->next;
            delete temp;
            temp = next;
        }
        Node* new_node = new Node(url);
        new_node->prev = curr;
        curr->next = new_node;
        curr = new_node;
    }
    
    string back(int steps) {
        while(steps > 0 && curr->prev) {
            curr = curr->prev;
            steps--;
        }
        return curr->url;
    }
    
    string forward(int steps) {
        while(steps > 0 && curr->next) {
            curr = curr->next;
            steps--;

        }
        return curr->url;
    }

private: 
    struct Node {
        string url;
        Node* next;
        Node* prev;

        Node(string url) : url(url), next(nullptr), prev(nullptr) {}
    };

    Node* curr;
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */