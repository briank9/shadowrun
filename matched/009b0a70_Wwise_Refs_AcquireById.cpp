// STATUS: 14.9% partial (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct RefObj {
    void AddRef();
    void Release();
};
struct SmartRef {
    RefObj* p;
    SmartRef(RefObj* o) : p(o) { if (p) p->AddRef(); }
    SmartRef(const SmartRef& o) : p(o.p) { if (p) p->AddRef(); }
    ~SmartRef() { if (p) p->Release(); }
};
struct Node {
    Node* next;
    RefObj* key;
    int val;
};
struct Map {
    Node* head;
    int* Find(RefObj* key) {
        for (Node* n = head; n; n = n->next) {
            if (n->key == key) return &n->val;
        }
        return 0;
    }
    int Insert(SmartRef key, int val);
};
struct Owner {
    char pad[0x120];
    Map m_map;
    int Refs_AcquireById(SmartRef ref);
};

// FUNCTION: 009b0a70
int Owner::Refs_AcquireById(SmartRef ref) {
    int* p = m_map.Find(ref.p);
    if (p) {
        ++(*p);
        return 1;
    }
    return m_map.Insert(ref, 1) ? 1 : 2;
}
