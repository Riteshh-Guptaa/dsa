class LRUCache {
public:
    struct Node{
        int val;
        int key;
        Node* next;
        Node* prev;
        Node(int _val, int _key){
            val = _val;
            key = _key;
            next = NULL;
            prev = NULL;
        }
    };

    Node* head;
    Node* tail;
    int cap;
    unordered_map<int, Node*> keyNode;

    LRUCache(int capacity) {  
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }

    void addNode(Node* node){
        Node* newNode = head->next;
        newNode->prev = node;
        head->next = node;
        node->next = newNode;
        node->prev = head;

    }
    void removeNode(Node* node){
        if(node == NULL) return;
        Node* delFront = node->next;
        Node* delBack = node->prev;

        delFront->prev = delBack;
        delBack->next = delFront;
    
    }
    
    int get(int key) {
        if(keyNode.find(key) == keyNode.end()) return -1;

        Node* node = keyNode[key];
        int value = node->val;
        removeNode(node);
        addNode(node);
        return value;
    }
    
    void put(int key, int value) {
        if(cap == 0) return;
        if(keyNode.find(key) != keyNode.end()){
            Node* node = keyNode[key];
            node->val = value;
            removeNode(node);
            addNode(node);
            return;
        }
        if(keyNode.size() == cap){
            Node* nodeToDelete = tail->prev;
            removeNode(nodeToDelete);
          
            keyNode.erase(nodeToDelete->key);
            delete nodeToDelete;         
        }

        Node* node = new Node(value, key);
        addNode(node);
        keyNode[key] = node;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */