// STATUS: 13.9% partial
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    Node* next;
    int key;
    int val[3];
};
struct List {
    Node* m_head;
    Node* m_tail;
    Node* m_free;
    int m_count;
    char AllocNode();
    int* Find(int key) {
        for (Node* p = m_head; p; p = p->next) {
            if (p->key == key) return p->val;
        }
        return 0;
    }
    int* AddLast() {
        if (!AllocNode()) return 0;
        if (!m_tail) {
            m_head = m_free;
        } else {
            m_tail->next = m_free;
        }
        Node* n = m_free;
        m_tail = n;
        m_free = n->next;
        n->next = 0;
        ++m_count;
        return &m_tail->key;
    }
    int* Pool_FindOrAllocByKey(int key);
};

// FUNCTION: 009b0b00
int* List::Pool_FindOrAllocByKey(int key) {
    int* v = Find(key);
    if (!v) {
        int* k = AddLast();
        if (!k) return 0;
        *k = key;
        return k + 1;
    }
    return v;
}
