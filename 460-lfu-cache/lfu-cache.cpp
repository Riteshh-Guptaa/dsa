class LFUCache {
public:
    struct Node{
        int val;
        int key;
        int cnt;
        Node* next;
        Node* prev;
        Node(int _val, int _key){
            cnt = 1;
            next = NULL;
            prev = NULL;
            val = _val;
            key = _key;
        }
    };

    struct List{
        Node* head;
        Node* tail;
        int size;

        List(){
            head = new Node(-1, -1);
            tail = new Node(-1, -1);
            head->next = tail;
            tail->prev = head;
            size = 0;
        }


        void addNode(Node* node){
            Node* P = head->next;
            P->prev = node;
            head->next = node;
            node->prev = head;
            node->next = P;
            size++;
        }

        void removeNode(Node* node){
            Node* frontNode = node->next;
            Node* prevNode = node->prev;
            frontNode->prev = prevNode;
            prevNode->next = frontNode;
            size--;
        }
    };

    int curSize;
    int minFreq;
    int cap;
    unordered_map<int, Node*> mp;
    unordered_map<int, List*> freqListMap;
    LFUCache(int capacity) {
        cap = capacity;
        curSize = 0;
        minFreq = 0;
    }

    void updateFreqListMap(Node* node){
        List* list = freqListMap[node->cnt];
        list->removeNode(node);
        if(list->size == 0 && minFreq == node->cnt){
            minFreq++;

        }
        node->cnt++;

        List* newList = freqListMap.find(node->cnt) == freqListMap.end() ? new List() : freqListMap[node->cnt];

        newList->addNode(node);
        freqListMap[node->cnt] = newList;
    }
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        Node* node = mp[key];
        int value = node->val;
        updateFreqListMap(node);
        return value;
    }
    
    void put(int key, int value) {
        if(cap == 0) return;
        if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->val = value;
            updateFreqListMap(node);
            return;
        }

        if(cap == curSize){
            List* list = freqListMap[minFreq];
            Node* nodeToDel = list->tail->prev;
            list->removeNode(nodeToDel);
            curSize--;
            mp.erase(nodeToDel->key);
            delete nodeToDel;
        }

        Node* node = new Node(value, key);
        minFreq = 1;
        mp[key] = node;
        curSize++;
        List* newList = freqListMap.find(minFreq) == freqListMap.end() ? new List() : freqListMap[minFreq];
        newList->addNode(node);
        freqListMap[minFreq] = newList;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */